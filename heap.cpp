#include "heap.h"
#include <algorithm>

using namespace std;

// ajusta heap
void heapify(vector<int>& v, int n, int i, Metrics& metrics) {

    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    metrics.accesses++;

    if (left < n) {
        metrics.comparisons++;
        metrics.accesses++;
        if (v[left] > v[largest])
            largest = left;
    }

    if (right < n) {
        metrics.comparisons++;
        metrics.accesses++;
        if (v[right] > v[largest])
            largest = right;
    }

    if (largest != i) {

        swap(v[i], v[largest]);

        metrics.swaps++;
        metrics.accesses += 2;

        heapify(v, n, largest, metrics);
    }
}

void heapSort(vector<int>& v, Metrics& metrics) {

    int n = v.size();

    // construir heap
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(v, n, i, metrics);
    }

    // extrair elementos
    for (int i = n - 1; i > 0; i--) {

        swap(v[0], v[i]);

        metrics.swaps++;
        metrics.accesses += 2;

        heapify(v, i, 0, metrics);
    }
}