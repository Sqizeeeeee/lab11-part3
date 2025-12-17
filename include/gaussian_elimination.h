#ifndef GAUSSIAN_ELIMINATION_H
#define GAUSSIAN_ELIMINATION_H

#include "utils.h"
#include <tuple>

std::tuple<Matrix, Vector> gaussianElimination(Matrix A, Vector b);
Vector backSubstitution(const Matrix& U, const Vector& b);

#endif
