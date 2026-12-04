/**
 * @file Task2.h
 * @brief Задание 2: Матрица из бинарного файла и замена строк
 * @author Ваше Имя
 * @date 03.12.2026
 * @version 1.0
 */

#ifndef TASK2_H
#define TASK2_H

#include <string>
#include <vector>

class Task2
{
public:
    static void run(const std::string& inFilename, int n);

private:
    static long long rowProduct(const std::vector<int>& row);
    static void printMatrix(const std::vector<std::vector<int>>& m);
};

#endif