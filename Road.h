
#ifndef ROAD_H
#define ROAD_H

#include <string>
using namespace std;

class Road {
public:
    int to;        
    int km;        
    string name;  
    Road* next;    

    Road(int t, int k, string n) {
        to = t;
        km = k;
        name = n;
        next = NULL;
    }
};

#endif
