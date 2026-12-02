#ifndef GRAPH_H
#define GRAPH_H

#include <string>
#include "Utils.h"
#include "Road.h"
using namespace std;

class Graph {
public:
    int n;         
    string city[MAXC];     
    Road* list[MAXC];      

    Graph() { n = 0; }

    int addCity(string name) {
        city[n] = name;
        list[n] = NULL;
        n++;
        return n - 1;
    }

    void addRoad(int a, int b, int km, string name) {
        Road* r1 = new Road(b, km, name);
        r1->next = list[a];
        list[a] = r1;

        Road* r2 = new Road(a, km, name);
        r2->next = list[b];
        list[b] = r2;
    }

    Road* getRoad(int a, int b) {
        Road* r = list[a];
        while (r != NULL) {
            if (r->to == b) return r;
            r = r->next;
        }
        return NULL;
    }
    void dijkstra(int start, int dist[], int prev[]) {
        bool done[MAXC];
        for (int i = 0; i < n; i++) {
            dist[i] = BIG;
            prev[i] = -1;
            done[i] = false;
        }
        dist[start] = 0;

        for (int round = 0; round < n; round++) {
            int u = -1;
            for (int i = 0; i < n; i++)
                if (!done[i] && (u == -1 || dist[i] < dist[u])) u = i;
            if (u == -1 || dist[u] == BIG) break;
            done[u] = true;

            Road* r = list[u];
            while (r != NULL) {
                if (r->km <= RULE && dist[u] + r->km < dist[r->to]) {
                    dist[r->to] = dist[u] + r->km;
                    prev[r->to] = u;
                }
                r = r->next;
            }
        }
    }
};

#endif
