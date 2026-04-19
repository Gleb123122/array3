/*
 * tk1.cpp
 *
 *  Created on: 19 квіт. 2026 р.
 *      Author: glebs
 */

#include <iostream>
#include "tk1.h"

using namespace std;

bool input_from_console(vector<int>& data) {
    int n;
    cout << "Enter count of data: ";
    if (!(cin >> n)) return false;

    data.resize(n);
    for (int i = 0; i < n; i++) {
        if (!(cin >> data[i])) return false;
    }
    return true;
}


