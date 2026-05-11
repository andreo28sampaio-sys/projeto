#ifndef BINARY_SEARCH_H
#define BINARY_SEARCH_H

#include <vector>
#include "metrics.h"

int binarySearch(
    const std::vector<int>& v,
    int target,
    Metrics& metrics
);

#endif