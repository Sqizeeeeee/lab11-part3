#include "gaussian_elimination.h"
#include <stdexcept>

std::tuple<Matrix, Vector> gaussianElimination(Matrix A, Vector b) {
    int n = A.size();
    
    for (int i = 0; i < n; ++i) {
        // Поиск ведущего элемента
        int maxRow = i;
        for (int k = i + 1; k < n; ++k)
            if (abs(A[k][i]) > abs(A[maxRow][i]))
                maxRow = k;
        std::swap(A[i], A[maxRow]);
        std::swap(b[i], b[maxRow]);
        
        if (abs(A[i][i]) < 1e-12)
            throw std::runtime_error("Matrix is singular");
        
        // Нормализация строки i
        double div = A[i][i];
        for (int j = i; j < n; ++j) A[i][j] /= div;
        b[i] /= div;
        
        // Исключение в строках ниже
        for (int k = i + 1; k < n; ++k) {
            double factor = A[k][i];
            for (int j = i; j < n; ++j)
                A[k][j] -= factor * A[i][j];
            b[k] -= factor * b[i];
        }
    }
    return {A, b};
}

Vector backSubstitution(const Matrix& U, const Vector& b) {
    return solveUpperTriangular(U, b);
}
