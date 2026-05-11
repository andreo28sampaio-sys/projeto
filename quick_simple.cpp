#include "quick_simple.h"
#include <algorithm>

using namespace std;

int partition(vector<int>& v, int low, int high, Metrics& metrics) {

    int pivot = v[high];
    metrics.accesses++;

    int i = low - 1;

    for (int j = low; j < high; j++) {

        metrics.comparisons++;
        metrics.accesses++;

        if (v[j] <= pivot) {

            i++;
            swap(v[i], v[j]);

            metrics.swaps++;
            metrics.accesses += 2;
        }
    }

    swap(v[i + 1], v[high]);
    metrics.swaps++;
    metrics.accesses += 2;

    return i + 1;
}

// 🔥 AGORA COM DEPTH REAL
void quickSortRec(vector<int>& v, int low, int high, int depth, Metrics& metrics) {

    if (low < high) {

        if (depth > metrics.maxRecursionDepth)
            metrics.maxRecursionDepth = depth;

        int pi = partition(v, low, high, metrics);

        quickSortRec(v, low, pi - 1, depth + 1, metrics);
        quickSortRec(v, pi + 1, high, depth + 1, metrics);
    }
}

void quickSortSimple(vector<int>& v, Metrics& metrics) {

    metrics.maxRecursionDepth = 0;

    quickSortRec(v, 0, v.size() - 1, 1, metrics);
}