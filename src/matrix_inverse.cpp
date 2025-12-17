#include "matrix_inverse.h"
#include "gaussian_elimination.h"

Matrix inverseMatrix(const Matrix& A) {
    int n = A.size();
    Matrix inv(n, Vector(2 * n, 0.0));
    
    // Создаем расширенную матрицу [A | I]
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j)
            inv[i][j] = A[i][j];
        inv[i][n + i] = 1.0;
    }
    
    // Метод Гаусса-Жордана
    for (int i = 0; i < n; ++i) {
        // Нормализация
        double pivot = inv[i][i];
        for (int j = 0; j < 2 * n; ++j)
            inv[i][j] /= pivot;
        
        // Обнуление столбца
        for (int k = 0; k < n; ++k) {
            if (k != i) {
                double factor = inv[k][i];
                for (int j = 0; j < 2 * n; ++j)
                    inv[k][j] -= factor * inv[i][j];
            }
        }
    }
    
    // Извлекаем обратную матрицу
    Matrix result(n, Vector(n));
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            result[i][j] = inv[i][n + j];
    
    return result;
}

Vector solveByInverse(const Matrix& A, const Vector& b) {
    Matrix A_inv = inverseMatrix(A);
    int n = b.size();
    Vector x(n, 0.0);
    
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            x[i] += A_inv[i][j] * b[j];
    
    return x;
}
