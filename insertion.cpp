#include "insertion.h"

void insertionSort(std::vector<int>& v, Metrics& metrics) {

    int n = v.size();

    for (int i = 1; i < n; i++) {

        int key = v[i];

        metrics.accesses++;

        int j = i - 1;

        while (j >= 0) {

            metrics.comparisons++;

            metrics.accesses++;

            if (v[j] > key) {

                v[j + 1] = v[j];

                metrics.swaps++;

                metrics.accesses += 2;

                j--;

            } else {

                break;
            }
        }

        v[j + 1] = key;

        metrics.accesses++;
    }
}