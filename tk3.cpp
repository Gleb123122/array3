/*
 * tk3.cpp
 *
 *  Created on: 19 квіт. 2026 р.
 *      Author: glebs
 */

#include "tk3.h"

std::vector<double>& get_div_avg(const std::vector<int>& src, std::vector<double>& dst) {
    double sum = 0;

    for (int v : src) sum += v;

    double avg = sum / src.size();

    dst.resize(src.size());

    for (int i = 0; i < src.size(); i++)
        dst[i] = src[i] / avg;

    return dst;
}


