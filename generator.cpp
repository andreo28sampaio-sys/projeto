#include "generator.h"

#include <vector>
#include <cstdlib>
#include <random>
#include <algorithm>

using namespace std;

// ALEATÓRIO
vector<int> generateRandomVector(int size) {

    vector<int> v;

    for (int i = 0; i < size; i++) {
        v.push_back(rand() % 1000);
    }

    return v;
}

// ORDENADO
vector<int> generateSortedVector(int size) {

    vector<int> v(size);

    for (int i = 0; i < size; i++) {
        v[i] = i;
    }

    return v;
}

// REVERSO
vector<int> generateReversedVector(int size) {

    vector<int> v(size);

    for (int i = 0; i < size; i++) {
        v[i] = size - i;
    }

    return v;
}

// PARCIALMENTE ORDENADO
vector<int> generatePartiallySortedVector(int size, double percent) {

    vector<int> v(size);

    for (int i = 0; i < size; i++) {
        v[i] = i;
    }

    int swaps = size * (1.0 - percent);

    for (int i = 0; i < swaps; i++) {
        int a = rand() % size;
        int b = rand() % size;
        swap(v[a], v[b]);
    }

    return v;
}

// ALTA REPETIÇÃO
vector<int> generateHighRepetitionVector(int size) {

    vector<int> v;

    for (int i = 0; i < size; i++) {
        v.push_back(rand() % 100);
    }

    return v;
}


vector<int> generateGaussianVector(int size) {

    vector<int> v;
    v.reserve(size);

    default_random_engine gen(42);
    normal_distribution<double> dist(50.0, 15.0);

    for (int i = 0; i < size; i++) {

        int value = (int)dist(gen);

        if (value < 0) value = 0;
        if (value > 100) value = 100;

        v.push_back(value);
    }

    return v;
}