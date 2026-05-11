#include "shell.h"

using namespace std;

void shellSort(vector<int>& v, Metrics& metrics) {

    int n = v.size();

    // começa com gap grande e vai reduzindo
    for (int gap = n / 2; gap > 0; gap /= 2) {

        for (int i = gap; i < n; i++) {

            int temp = v[i];
            metrics.accesses++;

            int j = i;

            while (j >= gap) {

                metrics.comparisons++;
                metrics.accesses++;

                if (v[j - gap] > temp) {

                    v[j] = v[j - gap];
                    metrics.swaps++;
                    metrics.accesses++;

                    j -= gap;

                } else {
                    break;
                }
            }

            v[j] = temp;
            metrics.accesses++;
        }
    }
}