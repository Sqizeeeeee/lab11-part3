#include "lu_decomposition.h"
#include <stdexcept>

std::tuple<Matrix, Matrix> luDecomposition(const Matrix& A) {
    int n = A.size();
    Matrix L(n, Vector(n, 0.0));
    Matrix U = A;
    
    for (int i = 0; i < n; ++i) {
        L[i][i] = 1.0;
        for (int j = i + 1; j < n; ++j) {
            if (abs(U[i][i]) < 1e-12)
                throw std::runtime_error("Zero pivot encountered");
            double factor = U[j][i] / U[i][i];
            L[j][i] = factor;
            for (int k = i; k < n; ++k)
                U[j][k] -= factor * U[i][k];
        }
    }
    return {L, U};
}

Vector solveLU(const Matrix& L, const Matrix& U, const Vector& b) {
    int n = b.size();
    Vector y(n);
    
    // Прямая подстановка для L y = b
    for (int i = 0; i < n; ++i) {
        y[i] = b[i];
        for (int j = 0; j < i; ++j)
            y[i] -= L[i][j] * y[j];
    }
    
    // Обратная подстановка для U x = y
    return solveUpperTriangular(U, y);
}
