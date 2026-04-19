/*
 * tk2.cpp
 *
 *  Created on: 19 квіт. 2026 р.
 *      Author: glebs
 */


#include "tk2.h"

void get_min_max(const std::vector<int>& data, int* min, int* max) {
    *min = *max = data[0];
    for (int v : data) {
        if (v < *min) *min = v;
        if (v > *max) *max = v;
    }
}
