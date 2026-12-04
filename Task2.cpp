#include "Task2.h"
#include <iostream>
#include <fstream>
#include <vector>

void Task2::run(const std::string& inFilename, int n)
{
    if (inFilename.empty()) {
        std::cerr << "Error: filename cannot be empty" << std::endl;
        return;
    }
    if (n <= 0) {
        std::cerr << "Matrix size must be greater than 0" << std::endl;
        return;
    }

    std::ifstream fin(inFilename, std::ios::binary);
    if (!fin.is_open()) {
        std::cerr << "Error opening file: " << inFilename << std::endl;
        return;
    }

    std::vector<int> data;
    int x;
    while (fin.read(reinterpret_cast<char*>(&x), sizeof(int))) {
        data.push_back(x);
    }
    fin.close();

    std::vector<std::vector<int>> matrix(n, std::vector<int>(n, 0));

    size_t idx = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (idx < data.size()) {
                matrix[i][j] = data[idx++];
            }
        }
    }

    std::cout << "\nTask 2 (matrix " << n << "x" << n << ")" << std::endl;
    std::cout << "Initial matrix:" << std::endl;
    printMatrix(matrix);

    int bestRow = 0;
    long long bestProd = rowProduct(matrix[0]);

    for (int i = 1; i < n; i++) {
        long long prod = rowProduct(matrix[i]);
        if (prod > bestProd) {
            bestProd = prod;
            bestRow = i;
        }
    }

    std::cout << "Row with maximum product: index " << bestRow
        << " (product = " << bestProd << ")" << std::endl;

    for (int i = 0; i < n; i++) {
        if (i != bestRow) {
            matrix[i] = matrix[bestRow];
        }
    }

    std::cout << "Matrix after replacing all rows:" << std::endl;
    printMatrix(matrix);
}

long long Task2::rowProduct(const std::vector<int>& row)
{
    long long prod = 1;
    for (int v : row) {
        prod *= v;
    }
    return prod;
}


void Task2::printMatrix(const std::vector<std::vector<int>>& m)
{
    for (const auto& row : m) {
        for (int v : row) {
            std::cout << v << "\t";
        }
        std::cout << std::endl;
    }
}