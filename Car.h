#ifndef CAR_H
#define CAR_H

#include <string>
using namespace std;

class Car {
public:
    double battery;  
    double soc;      
    double use;      
    string plug;     
    double rangeNow() {
        return battery * soc / 100.0 / use;
    }

    double rangeFull() {
        return battery / use;
    }
};

#endif
