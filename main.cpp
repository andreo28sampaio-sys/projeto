#include <iostream>
#include <vector>
#include <chrono>
#include <cmath>
#include <cstdlib>

#include "generator.h"
#include "shell.h"

using namespace std;

int main() {

    srand(42);

    vector<long long> tempos;
    Metrics lastMetrics;

    long long totalComparisons = 0;
    long long totalSwaps = 0;
    long long totalAccesses = 0;
    long long totalRecursion = 0;
    long long totalMemory = 0;

    for (int i = 0; i < 30; i++) {

        vector<int> v = generateGaussianVector(1000000);

        Metrics metrics;

        auto start = chrono::high_resolution_clock::now();

        shellSort(v, metrics);

        auto end = chrono::high_resolution_clock::now();

        metrics.executionTime =
            chrono::duration_cast<chrono::nanoseconds>(end - start).count();

        tempos.push_back(metrics.executionTime);

        lastMetrics = metrics;

        totalComparisons += metrics.comparisons;
        totalSwaps += metrics.swaps;
        totalAccesses += metrics.accesses;
        totalRecursion += metrics.maxRecursionDepth;
        totalMemory += metrics.auxiliaryMemory;

        if (i == 29) {

            cout << "\nPrimeiros elementos ordenados:\n";

            for (int j = 0; j < 10; j++) {
                cout << v[j] << " ";
            }

            cout << "\n";
        }
    }

    long long somaTempos = 0;

    for (long long t : tempos)
        somaTempos += t;

    double mediaTempo = somaTempos / 30.0;

    double somaQuadrados = 0;

    for (long long t : tempos)
        somaQuadrados += pow(t - mediaTempo, 2);

    double desvioPadrao = sqrt(somaQuadrados / 29.0);

    cout << "\n===== RESULTADOS FINAIS =====\n";

    cout << "\nMedia de Tempo: " << mediaTempo << " ns";
    cout << "\nDesvio Padrao: " << desvioPadrao << " ns\n";

    cout << "\n===== METRICAS MEDIAS =====\n";

    cout << "\nComparisons: " << totalComparisons / 30;
    cout << "\nTrocas: " << totalSwaps / 30;
    cout << "\nAccessos: " << totalAccesses / 30;
    cout << "\nRecursao maxima: " << totalRecursion / 30;
    cout << "\nMemoria auxiliar: " << totalMemory / 30 << " bytes\n";

    return 0;
}


