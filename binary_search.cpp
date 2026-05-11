#include "binary_search.h"

int binarySearch(
    const std::vector<int>& v,
    int target,
    Metrics& metrics
) {

    int left = 0;
    int right = v.size() - 1;

    while (left <= right) {

        int mid = left + (right - left) / 2;

        metrics.comparisons++;
        metrics.accesses++;

        if (v[mid] == target) {
            return mid;
        }

        metrics.comparisons++;
        metrics.accesses++;

        if (v[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return -1;
}