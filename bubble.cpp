#include "bubble.h"
#include <algorithm>

void bubbleSort(std::vector<int>& v, Metrics& metrics) {

    int n = v.size();

    for (int i = 0; i < n - 1; i++) {

        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++) {

            metrics.comparisons++;
            metrics.accesses += 2;

            if (v[j] > v[j + 1]) {

                std::swap(v[j], v[j + 1]);

                metrics.swaps++;
                metrics.accesses += 2;

                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }
}