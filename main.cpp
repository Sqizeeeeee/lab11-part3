#include <iostream>
#include "gaussian_elimination.h"
#include "lu_decomposition.h"
#include "matrix_inverse.h"
#include "utils.h"

int main() {
    // Исходная система
    Matrix A = {{1, 1, 1},
                {2, 1, 1},
                {1, -1, 3}};
    Vector b = {2, 3, 8};
    
    std::cout << "1. Gaussian Elimination:\n";
    try {
        auto [U, b_mod] = gaussianElimination(A, b);
        Vector x_gauss = backSubstitution(U, b_mod);
        printVector(x_gauss);
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
    
    std::cout << "\n2. LU Decomposition:\n";
    try {
        auto [L, U] = luDecomposition(A);
        Vector x_lu = solveLU(L, U, b);
        printVector(x_lu);
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
    
    std::cout << "\n3. Matrix Inverse Method:\n";
    try {
        Vector x_inv = solveByInverse(A, b);
        printVector(x_inv);
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
    
    return 0;
}
