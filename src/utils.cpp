#include "utils.h"

void printMatrix(const Matrix& m) {
    for (const auto& row : m) {
        for (double val : row) std::cout << val << "\t";
        std::cout << std::endl;
    }
}

void printVector(const Vector& v) {
    for (double val : v) std::cout << val << " ";
    std::cout << std::endl;
}

Vector solveUpperTriangular(const Matrix& U, const Vector& b) {
    int n = b.size();
    Vector x(n);
    for (int i = n - 1; i >= 0; --i) {
        x[i] = b[i];
        for (int j = i + 1; j < n; ++j) {
            x[i] -= U[i][j] * x[j];
        }
        x[i] /= U[i][i];
    }
    return x;
}
