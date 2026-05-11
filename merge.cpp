#include "merge.h"
#include <vector>

using namespace std;

// função de junção
void merge(vector<int>& v, int left, int mid, int right, Metrics& metrics) {

    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1);
    vector<int> R(n2);

    // copia esquerda
    for (int i = 0; i < n1; i++) {
        L[i] = v[left + i];
        metrics.accesses++;
    }

    // copia direita
    for (int j = 0; j < n2; j++) {
        R[j] = v[mid + 1 + j];
        metrics.accesses++;
    }

    metrics.auxiliaryMemory += (n1 + n2) * sizeof(int);

    int i = 0, j = 0, k = left;

    // junta ordenando
    while (i < n1 && j < n2) {

        metrics.comparisons++;

        if (L[i] <= R[j]) {
            v[k] = L[i];
            i++;
        } else {
            v[k] = R[j];
            j++;
        }

        metrics.accesses++;
        metrics.swaps++;
        k++;
    }

    // resto esquerda
    while (i < n1) {
        v[k++] = L[i++];
        metrics.accesses++;
        metrics.swaps++;
    }

    // resto direita
    while (j < n2) {
        v[k++] = R[j++];
        metrics.accesses++;
        metrics.swaps++;
    }
}

// recursão
void mergeSortRec(vector<int>& v, int left, int right, Metrics& metrics, int depth) {

    if (depth > metrics.maxRecursionDepth)
        metrics.maxRecursionDepth = depth;

    if (left >= right)
        return;

    int mid = left + (right - left) / 2;

    mergeSortRec(v, left, mid, metrics, depth + 1);
    mergeSortRec(v, mid + 1, right, metrics, depth + 1);

    merge(v, left, mid, right, metrics);
}

// função principal
void mergeSort(vector<int>& v, Metrics& metrics) {
    mergeSortRec(v, 0, v.size() - 1, metrics, 1);
}