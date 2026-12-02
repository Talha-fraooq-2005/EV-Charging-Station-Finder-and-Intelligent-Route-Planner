#ifndef UTILS_H
#define UTILS_H

#include <iostream>
#include <string>
using namespace std;

const int MAXC = 30;      
const int MAXS = 40;      
const int BIG = 1000000;  
const int RULE = 200;    

string upper(string s) {
    for (int i = 0; i < (int)s.length(); i++)
        if (s[i] >= 'a' && s[i] <= 'z') s[i] = s[i] - 32;
    return s;
}
int readInt() {
    int x;
    while (!(cin >> x)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Please type a number: ";
    }
    return x;
}

double readNum() {
    double x;
    while (!(cin >> x)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Please type a number: ";
    }
    return x;
}

#endif
