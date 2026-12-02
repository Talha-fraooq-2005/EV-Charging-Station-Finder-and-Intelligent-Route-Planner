#ifndef APP_H
#define APP_H

#include <iostream>
#include <string>
#include "Utils.h"
#include "Graph.h"
#include "Station.h"
#include "Car.h"
#include "MyList.h"
#include "Planner.h"
using namespace std;

class App {
public:
    Graph g;
    Station st[MAXS];
    int ns;
    Planner planner;
    MyList fav;
    MyList history;

    App() {
        ns = 0;
        loadMap();
        loadStations();
        planner.setup(&g, st, ns);
    }
    void loadMap() {
        int lhr = g.addCity("Lahore");
        int guj = g.addCity("Gujranwala");
        int waz = g.addCity("Wazirabad");
        int jhe = g.addCity("Jhelum");
        int rwp = g.addCity("Rawalpindi");
        int isb = g.addCity("Islamabad");
        int pes = g.addCity("Peshawar");
        int koh = g.addCity("Kohat");
        int ban = g.addCity("Bannu");
        int dik = g.addCity("Dera Ismail Khan");
        int pbh = g.addCity("Pindi Bhattian");
        int fsd = g.addCity("Faisalabad");
        int sar = g.addCity("Sargodha");
        int sah = g.addCity("Sahiwal");
        int kha = g.addCity("Khanewal");
        int mul = g.addCity("Multan");
        int dgk = g.addCity("Dera Ghazi Khan");
        int bwp = g.addCity("Bahawalpur");
        int ryk = g.addCity("Rahim Yar Khan");
        int suk = g.addCity("Sukkur");
        int lar = g.addCity("Larkana");
        int jac = g.addCity("Jacobabad");
        int sib = g.addCity("Sibi");
        int que = g.addCity("Quetta");
        int naw = g.addCity("Nawabshah");
        int hyd = g.addCity("Hyderabad");
        int khi = g.addCity("Karachi");

        g.addRoad(lhr, guj, 70, "N-5");
        g.addRoad(guj, waz, 35, "N-5");
        g.addRoad(waz, jhe, 90, "N-5");
        g.addRoad(jhe, rwp, 120, "N-5");
        g.addRoad(rwp, isb, 15, "IJP Road");
        g.addRoad(isb, pes, 155, "M-1");
        g.addRoad(pes, koh, 65, "N-55");
        g.addRoad(koh, ban, 125, "N-55");
        g.addRoad(ban, dik, 145, "N-55");
        g.addRoad(dik, dgk, 220, "N-55");
        g.addRoad(dgk, mul, 95, "N-70");
        g.addRoad(lhr, pbh, 110, "M-2");
        g.addRoad(pbh, isb, 255, "M-2");
        g.addRoad(pbh, fsd, 75, "M-3");
        g.addRoad(fsd, sar, 95, "Sargodha Road");
        g.addRoad(lhr, sah, 170, "N-5");
        g.addRoad(sah, kha, 180, "N-5");
        g.addRoad(fsd, kha, 175, "M-4");
        g.addRoad(kha, mul, 50, "N-5");
        g.addRoad(mul, bwp, 100, "N-5");
        g.addRoad(bwp, ryk, 180, "N-5");
        g.addRoad(ryk, suk, 170, "M-5");
        g.addRoad(suk, lar, 80, "N-55");
        g.addRoad(suk, jac, 90, "N-65");
        g.addRoad(jac, sib, 160, "N-65");
        g.addRoad(sib, que, 160, "N-65");
        g.addRoad(suk, naw, 180, "N-5");
        g.addRoad(naw, hyd, 140, "N-5");
        g.addRoad(hyd, khi, 165, "M-9");
    }

    void addStation(string id, int c, string plug, int kw, int price, bool ok) {
        st[ns].id = id;
        st[ns].city = c;
        st[ns].plug = plug;
        st[ns].kw = kw;
        st[ns].price = price;
        st[ns].working = ok;
        ns++;
    }

    void loadStations() {
        addStation("S01", 0, "CCS2", 120, 75, true);
        addStation("S02", 0, "CHAdeMO", 50, 70, true);
        addStation("S03", 1, "CCS2", 60, 68, true);
        addStation("S04", 2, "Type2", 22, 60, true);
        addStation("S05", 3, "CCS2", 60, 70, true);
        addStation("S06", 4, "CCS2", 50, 72, true);
        addStation("S07", 5, "CCS2", 150, 80, true);
        addStation("S08", 5, "CHAdeMO", 50, 75, true);
        addStation("S09", 6, "CCS2", 60, 72, true);
        addStation("S10", 7, "CCS2", 50, 70, true);
        addStation("S11", 8, "Type2", 22, 65, true);
        addStation("S12", 9, "CCS2", 60, 70, true);
        addStation("S13", 10, "CCS2", 120, 78, true);
        addStation("S14", 11, "CCS2", 60, 70, true);
        addStation("S15", 11, "CHAdeMO", 50, 68, true);
        addStation("S16", 12, "CCS2", 50, 66, true);
        addStation("S17", 13, "CCS2", 60, 70, false);   // broken
        addStation("S18", 14, "CCS2", 60, 69, true);
        addStation("S19", 15, "CCS2", 120, 74, true);
        addStation("S20", 15, "Type2", 22, 62, true);
        addStation("S21", 16, "CCS2", 50, 68, true);
        addStation("S22", 17, "CCS2", 60, 70, true);
        addStation("S23", 18, "CCS2", 60, 71, true);
        addStation("S24", 19, "CCS2", 120, 76, true);
        addStation("S25", 20, "CHAdeMO", 50, 69, true);
        addStation("S26", 21, "CCS2", 50, 70, false);   // broken
        addStation("S27", 22, "CCS2", 50, 72, true);
        addStation("S28", 23, "CCS2", 60, 75, true);
        addStation("S29", 24, "CCS2", 60, 70, true);
        addStation("S30", 25, "CCS2", 120, 74, true);
        addStation("S31", 26, "CCS2", 150, 80, true);
        addStation("S32", 26, "CHAdeMO", 50, 72, true);
    }

    void printStation(int i) {
        cout << st[i].id << " | " << g.city[st[i].city] << " | " << st[i].plug
             << " | " << st[i].kw << " kW | Rs " << st[i].price << "/kWh | ";
        if (st[i].working) cout << "Working\n";
        else cout << "Not working\n";
    }

    int findStation(string id) {
        id = upper(id);
        for (int i = 0; i < ns; i++)
            if (st[i].id == id) return i;
        return -1;
    }

    int pickCity(string msg) {
        for (int i = 0; i < g.n; i++)
            cout << i << ". " << g.city[i] << "\n";
        cout << msg;
        int c = readInt();
        while (c < 0 || c >= g.n) {
            cout << "Wrong number, try again: ";
            c = readInt();
        }
        return c;
    }

    Car askCar() {
        Car c;
        cout << "Battery size in kWh (example 60): ";
        c.battery = readNum();
        cout << "Battery now in percent (example 80): ";
        c.soc = readNum();
        cout << "Energy used per km in kWh (example 0.15): ";
        c.use = readNum();
        if (c.battery <= 0) c.battery = 60;
        if (c.soc < 0) c.soc = 0;
        if (c.soc > 100) c.soc = 100;
        if (c.use <= 0) c.use = 0.15;
        cout << "Plug type: 1. CCS2  2. CHAdeMO  3. Type2 : ";
        int t = readInt();
        if (t == 2) c.plug = "CHAdeMO";
        else if (t == 3) c.plug = "Type2";
        else c.plug = "CCS2";
        return c;
    }

    void showAllStations() {
        cout << "\nAll stations:\n";
        for (int i = 0; i < ns; i++) printStation(i);
    }

    void showAllRoads() {
        cout << "\nAll roads (use this for the A2 drawing):\n";
        for (int a = 0; a < g.n; a++) {
            Road* r = g.list[a];
            while (r != NULL) {
                if (a < r->to)  
                    cout << g.city[a] << " - " << g.city[r->to] << " : "
                         << r->km << " km (" << r->name << ")\n";
                r = r->next;
            }
        }
    }

    void searchStation() {
        cout << "\n1. Search by ID\n2. Search by city\nChoice: ";
        int ch = readInt();
        if (ch == 1) {
            cout << "Type station ID (like S05): ";
            string id;
            cin >> id;
            int i = findStation(id);
            if (i == -1) cout << "No station with that ID.\n";
            else printStation(i);
        } else {
            int c = pickCity("Pick city number: ");
            bool found = false;
            for (int i = 0; i < ns; i++)
                if (st[i].city == c) { printStation(i); found = true; }
            if (!found) cout << "No station in this city.\n";
        }
    }

    void filterStations() {
        cout << "\nFilter by:\n1. Plug type\n2. Max price\n3. Min charging speed (kW)\n4. Only working\nChoice: ";
        int ch = readInt();
        string plug = "";
        int num = 0;
        if (ch == 1) {
            cout << "1. CCS2  2. CHAdeMO  3. Type2 : ";
            int t = readInt();
            if (t == 2) plug = "CHAdeMO";
            else if (t == 3) plug = "Type2";
            else plug = "CCS2";
        } else if (ch == 2) {
            cout << "Max price per kWh: ";
            num = readInt();
        } else if (ch == 3) {
            cout << "Min kW: ";
            num = readInt();
        }

        bool found = false;
        for (int i = 0; i < ns; i++) {
            bool show = false;
            if (ch == 1 && st[i].plug == plug) show = true;
            if (ch == 2 && st[i].price <= num) show = true;
            if (ch == 3 && st[i].kw >= num) show = true;
            if (ch == 4 && st[i].working) show = true;
            if (show) { printStation(i); found = true; }
        }
        if (!found) cout << "Nothing matched.\n";
    }

    void planRoute() {
        int from = pickCity("Start city number: ");
        int to = pickCity("End city number: ");
        if (from == to) {
            cout << "You are already there!\n";
            return;
        }
        cout << "1. Shortest distance\n2. Lowest cost\nChoice: ";
        bool cheap = (readInt() == 2);
        Car car = askCar();
        cout << "Range now: " << (int)car.rangeNow() << " km, full range: "
             << (int)car.rangeFull() << " km\n";

        string h = planner.plan(from, to, car, cheap);
        history.addFront(h);
        history.keepOnly(5);  
    }

    void estimateRange() {
        Car car = askCar();
        cout << "\nYou can drive about " << (int)car.rangeNow() << " km now.\n";
        cout << "With a full battery you can drive about " << (int)car.rangeFull() << " km.\n";
        cout << "Check a trip? 1. Yes 2. No : ";
        if (readInt() == 1) {
            int from = pickCity("Start city number: ");
            int to = pickCity("End city number: ");
            int km = planner.d[from][to];
            if (km >= BIG) cout << "These cities are not connected.\n";
            else if (km <= car.rangeNow())
                cout << "Road is " << km << " km. Yes, you can reach it with your charge!\n";
            else
                cout << "Road is " << km << " km. No, you need to charge on the way. Use Plan Route.\n";
        }
    }

    void addFavorite() {
        cout << "Station ID to save: ";
        string id;
        cin >> id;
        int i = findStation(id);
        if (i == -1) cout << "No station with that ID.\n";
        else if (fav.has(st[i].id)) cout << "Already in favorites.\n";
        else {
            fav.addFront(st[i].id);
            cout << "Saved!\n";
        }
    }

    void showFavorites() {
        cout << "\nFavorite stations:\n";
        if (fav.head == NULL) cout << "(none yet)\n";
        Node* now = fav.head;
        while (now != NULL) {
            printStation(findStation(now->text));
            now = now->next;
        }
    }

    void showHistory() {
        cout << "\nRecent routes (newest first):\n";
        if (history.head == NULL) cout << "(none yet)\n";
        Node* now = history.head;
        int i = 1;
        while (now != NULL) {
            cout << i << ". " << now->text << "\n";
            now = now->next;
            i++;
        }
    }

    void run() {
        while (true) {
            cout << "\n===== EV CHARGING FINDER =====\n";
            cout << "1. Show all stations\n";
            cout << "2. Show all roads\n";
            cout << "3. Search station\n";
            cout << "4. Filter stations\n";
            cout << "5. Plan a route\n";
            cout << "6. Estimate battery range\n";
            cout << "7. Add favorite station\n";
            cout << "8. View favorites\n";
            cout << "9. View route history\n";
            cout << "0. Exit\n";
            cout << "Choice: ";
            int ch = readInt();

            if (ch == 1) showAllStations();
            else if (ch == 2) showAllRoads();
            else if (ch == 3) searchStation();
            else if (ch == 4) filterStations();
            else if (ch == 5) planRoute();
            else if (ch == 6) estimateRange();
            else if (ch == 7) addFavorite();
            else if (ch == 8) showFavorites();
            else if (ch == 9) showHistory();
            else if (ch == 0) {
                cout << "Bye bye!\n";
                break;
            } else cout << "Wrong choice.\n";
        }
    }
};

#endif
