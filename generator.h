#ifndef GENERATOR_H
#define GENERATOR_H

#include <vector>

// existentes
std::vector<int> generateRandomVector(int size);
std::vector<int> generateSortedVector(int size);
std::vector<int> generateReversedVector(int size);
std::vector<int> generatePartiallySortedVector(int size, double percent);
std::vector<int> generateHighRepetitionVector(int size);
std::vector<int> generateGaussianVector(int size);

#endif