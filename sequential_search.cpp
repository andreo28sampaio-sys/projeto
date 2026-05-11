#include "sequential_search.h"

int sequentialSearch(const std::vector<int>& v, int target, Metrics& metrics) {

    for (int i = 0; i < (int)v.size(); i++) {

        metrics.comparisons++;

        // acesso real ao vetor
        int value = v[i];
        metrics.accesses++;

        if (value == target) {
            return i;
        }
    }

    return -1;
}