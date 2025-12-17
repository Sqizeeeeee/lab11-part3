#ifndef LU_DECOMPOSITION_H
#define LU_DECOMPOSITION_H

#include "utils.h"
#include <tuple>

std::tuple<Matrix, Matrix> luDecomposition(const Matrix& A);
Vector solveLU(const Matrix& L, const Matrix& U, const Vector& b);

#endif
