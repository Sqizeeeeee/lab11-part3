#ifndef MATRIX_INVERSE_H
#define MATRIX_INVERSE_H

#include "utils.h"

Matrix inverseMatrix(const Matrix& A);
Vector solveByInverse(const Matrix& A, const Vector& b);

#endif
