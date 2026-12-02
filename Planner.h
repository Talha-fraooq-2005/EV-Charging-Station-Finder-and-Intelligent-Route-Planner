#ifndef PLANNER_H
#define PLANNER_H

#include <iostream>
#include <string>
#include "Utils.h"
#include "Graph.h"
#include "Station.h"
#include "Car.h"
#include "MyStack.h"
using namespace std;

class Planner {
public:
    Graph* g;
    Station* st;
    int ns;
    int d[MAXC][MAXC]; 
    int p[MAXC][MAXC];  

    void setup(Graph* gg, Station* ss, int count) {
        g = gg;
        st = ss;
        ns = count;
        for (int i = 0; i < g->n; i++)
            g->dijkstra(i, d[i], p[i]);
    }

    int bestStation(int c, string plug, bool cheap) {
        int best = -1;
        for (int i = 0; i < ns; i++) {
            if (st[i].city != c || !st[i].working || st[i].plug != plug) continue;
            if (best == -1) best = i;
            else if (cheap && st[i].price < st[best].price) best = i;
            else if (!cheap && st[i].kw > st[best].kw) best = i;
        }
        return best;
    }

    void showLeg(int a, int b) {
        MyStack s;
        int x = b;
        while (x != a) {
            s.push(x);
            x = p[a][x];
        }
        int now = a;
        while (!s.empty()) {
            int nx = s.pop();
            Road* r = g->getRoad(now, nx);
            cout << "     " << g->city[now] << " -> " << g->city[nx]
                 << "  (" << r->name << ", " << r->km << " km)\n";
            now = nx;
        }
    }

    // the main job: find a route that follows the 200 km rule
    string plan(int from, int to, Car car, bool cheap) {
        // step 1: make a list of "points" = start, cities with a good charger, end
        int pt[MAXC];
        int sid[MAXC];
        int k = 0;
        pt[k] = from; sid[k] = -1; k++;
        for (int c = 0; c < g->n; c++) {
            if (c == from || c == to) continue;
            int s = bestStation(c, car.plug, cheap);
            if (s != -1) { pt[k] = c; sid[k] = s; k++; }
        }
        pt[k] = to; sid[k] = -1; k++;
        int end = k - 1;

        // step 2: Dijkstra again, but jumping point to point
        // a jump is allowed only if it is 200 km or less AND the battery can do it
        double best[MAXC];
        int back[MAXC];
        bool done[MAXC];
        for (int i = 0; i < k; i++) {
            best[i] = BIG;
            back[i] = -1;
            done[i] = false;
        }
        best[0] = 0;

        for (int round = 0; round < k; round++) {
            int u = -1;
            for (int i = 0; i < k; i++)
                if (!done[i] && (u == -1 || best[i] < best[u])) u = i;
            if (u == -1 || best[u] >= BIG) break;
            done[u] = true;
            if (u == end) break;

            double limit;
            if (u == 0) limit = car.rangeNow();
            else limit = car.rangeFull();
            if (limit > RULE) limit = RULE;

            for (int v = 0; v < k; v++) {
                if (done[v] || v == u) continue;
                int km = d[pt[u]][pt[v]];
                if (km > limit) continue;

                double w;
                if (cheap) {
                    
                    if (u == 0) w = 0;  
                    else w = km * car.use * st[sid[u]].price;
                } else {
                    w = km;
                }

                if (best[u] + w < best[v]) {
                    best[v] = best[u] + w;
                    back[v] = u;
                }
            }
        }

        if (best[end] >= BIG) {
            cout << "\nSorry! No route found from " << g->city[from] << " to "
                 << g->city[to] << ".\n";
            cout << "Reason: some gap is over 200 km, or your battery is too low,\n";
            cout << "or there is no working " << car.plug << " charger on the way.\n";
            return g->city[from] + " to " + g->city[to] + " : no route found";
        }

        MyStack s;
        int x = end;
        while (x != -1) {
            s.push(x);
            x = back[x];
        }
        int order[MAXC];
        int m = 0;
        while (!s.empty()) {
            order[m] = s.pop();
            m++;
        }

        int totalKm = 0;
        double totalCost = 0;
        cout << "\n========== YOUR ROUTE ==========\n";
        cout << "Track: ";
        for (int i = 0; i < m; i++) {
            cout << g->city[pt[order[i]]];
            if (i < m - 1) cout << " > ";
        }
        cout << "\n";

        for (int i = 0; i < m - 1; i++) {
            int a = order[i];
            int b = order[i + 1];
            int km = d[pt[a]][pt[b]];
            totalKm += km;
            if (a != 0) totalCost += km * car.use * st[sid[a]].price;

            cout << "\nLeg " << i + 1 << ": " << g->city[pt[a]] << " to "
                 << g->city[pt[b]] << " = " << km << " km\n";
            showLeg(pt[a], pt[b]);

            if (b != end) {
                Station t = st[sid[b]];
                cout << "  >> CHARGE at " << t.id << " in " << g->city[t.city]
                     << " | " << t.plug << " | " << t.kw << " kW | Rs "
                     << t.price << " per kWh\n";
            }
        }

        cout << "\nTotal distance: " << totalKm << " km\n";
        cout << "Charging stops: " << m - 2 << "\n";
        if (cheap) cout << "Estimated charging cost: Rs " << (int)totalCost << "\n";
        cout << "================================\n";

        string h = g->city[from] + " to " + g->city[to] + " : " + to_string(totalKm) + " km";
        if (cheap) h += " (cheapest)";
        else h += " (shortest)";
        return h;
    }
};

#endif
