#ifndef UTILS_H
#define UTILS_H

#include <vector>
#include <iostream>

using Matrix = std::vector<std::vector<double>>;
using Vector = std::vector<double>;

void printMatrix(const Matrix& m);
void printVector(const Vector& v);
Vector solveUpperTriangular(const Matrix& U, const Vector& b);

#endif
