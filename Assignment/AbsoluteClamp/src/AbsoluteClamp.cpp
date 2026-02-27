//============================================================================
// Name        : AbsoluteClamp.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include <iomanip>
using namespace std;

int absolute(int n) {
    return (n < 0) ? -n : n;
}

int clamp(int val, int lo, int hi) {
    return (val < lo) ? lo : (val > hi) ? hi : val;
}

int main() {

    int data[][3] = {
        {-15, -10, 10},
        {0,   -10, 10},
        {25,  -10, 10},
        {-3,   0,   5}
    };

    cout << left << setw(6) << "val"
         << setw(6) << "lo"
         << setw(6) << "hi"
         << setw(16) << "absolute(val)"
         << setw(18) << "clamp(val, lo, hi)"
         << endl;

    cout << "_______________________________________________________________\n";

    for (auto &row : data) {
        int v = row[0];
        int lo = row[1];
        int hi = row[2];

        cout << left << setw(6) << v
             << setw(6) << lo
             << setw(6) << hi
             << setw(16) << absolute(v)
             << setw(18) << clamp(v, lo, hi)
             << endl;
        cout << "_______________________________________________________________\n";
    }

    return 0;
}
