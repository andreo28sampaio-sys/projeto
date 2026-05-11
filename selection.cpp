#include "selection.h"

using namespace std;

void selectionSort(vector<int>& v, Metrics& metrics) {

    int n = v.size();

    for (int i = 0; i < n - 1; i++) {

        int minIndex = i;

        for (int j = i + 1; j < n; j++) {

            metrics.comparisons++;

            metrics.accesses += 2;

            if (v[j] < v[minIndex]) {

                minIndex = j;
            }
        }

        if (minIndex != i) {

            swap(v[i], v[minIndex]);

            metrics.swaps++;

            metrics.accesses += 4;
        }
    }
}