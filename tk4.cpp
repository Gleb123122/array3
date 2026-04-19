/*
 * tk4.cpp
 *
 *  Created on: 19 квіт. 2026 р.
 *      Author: glebs
 */


#include "tk4.h"

std::vector<double>& get_mult_avg(const std::vector<int>& src, std::vector<double>& dst) {
    double sum = 0;

    for (int v : src)
        sum += v;

    if (src.empty()) return dst;

    double avg = sum / src.size();

    dst.resize(src.size());

    for (int i = 0; i < src.size(); i++)
        dst[i] = src[i] * avg;

    return dst;
}

