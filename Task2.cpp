#include "Task.h"
#include <iostream>
#include <fstream>
#include <vector>

std::vector<std::vector<int>> Task::readMatrixFromFile(const std::string& filename, int n)
{
    std::ifstream fin(filename, std::ios::binary);
    if (!fin.is_open()) {
        std::cerr << "Error opening file: " << filename << std::endl;
        return {};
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
    return matrix;
}

long long Task::rowProduct(const std::vector<int>& row)
{
    long long prod = 1;
    for (int v : row) {
        prod *= v;
    }
    return prod;
}

int Task::findBestRowIndex(const std::vector<std::vector<int>>& matrix)
{
    int bestRow = 0;
    long long bestProd = rowProduct(matrix[0]);
    for (size_t i = 1; i < matrix.size(); i++) {
        long long prod = rowProduct(matrix[i]);
        if (prod > bestProd) {
            bestProd = prod;
            bestRow = static_cast<int>(i);
        }
    }
    return bestRow;
}

void Task::replaceRowsWithBest(std::vector<std::vector<int>>& matrix, int bestRowIndex)
{
    for (size_t i = 0; i < matrix.size(); i++) {
        if (static_cast<int>(i) != bestRowIndex) {
            matrix[i] = matrix[bestRowIndex];
        }
    }
}

void Task::printMatrix(const std::vector<std::vector<int>>& m)
{
    for (const auto& row : m) {
        for (int v : row) {
            std::cout << v << "\t";
        }
        std::cout << std::endl;
    }
}

void Task::task2Run(const std::string& inFilename, int n)
{
    if (inFilename.empty()) {
        std::cerr << "Error: filename cannot be empty" << std::endl;
        return;
    }
    if (n <= 0) {
        std::cerr << "Matrix size must be greater than 0" << std::endl;
        return;
    }

    std::vector<std::vector<int>> matrix = readMatrixFromFile(inFilename, n);
    if (matrix.empty()) {
        return;
    }

    std::cout << "\nTask 2 (matrix " << n << "x" << n << ")" << std::endl;
    std::cout << "Initial matrix:" << std::endl;
    printMatrix(matrix);

    int bestRow = findBestRowIndex(matrix);
    long long bestProd = rowProduct(matrix[bestRow]);

    std::cout << "Row with maximum product: index " << bestRow
        << " (product = " << bestProd << ")" << std::endl;

    replaceRowsWithBest(matrix, bestRow);

    std::cout << "Matrix after replacing all rows:" << std::endl;
    printMatrix(matrix);
}
