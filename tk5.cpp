/*
 * tk5.cpp
 *
 *  Created on: 19 квіт. 2026 р.
 *      Author: glebs
 */

#include "tk5.h"
#include <cmath>

std::vector<double>& get_sqrt(const std::vector<int>& src, std::vector<double>& dst) {
    dst.resize(src.size());

    for (int i = 0; i < src.size(); i++)
        dst[i] = std::sqrt(src[i]);

    return dst;
}


