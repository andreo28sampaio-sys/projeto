#include "quick_random.h"
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

// função de particionamento
int partition(vector<int>& v, int low, int high, Metrics& metrics) {

    // pivô aleatório
    int randomIndex = low + rand() % (high - low + 1);
    swap(v[randomIndex], v[high]);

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

// recursão
void quickSortRec(vector<int>& v, int low, int high, Metrics& metrics, int depth) {

    if (depth > metrics.maxRecursionDepth)
        metrics.maxRecursionDepth = depth;

    if (low < high) {

        int pi = partition(v, low, high, metrics);

        quickSortRec(v, low, pi - 1, metrics, depth + 1);
        quickSortRec(v, pi + 1, high, metrics, depth + 1);
    }
}

// função principal
void quickSortRandom(vector<int>& v, Metrics& metrics) {

    quickSortRec(v, 0, v.size() - 1, metrics, 1);
}