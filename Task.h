#ifndef TASK_H
#define TASK_H
#include <string>
#include <vector>
#include "Toy.h"
class Task
{
public:
    static void fillBinaryFile(const std::string& filename, int count,
        int minVal = 1, int maxVal = 9);
    static void printBinaryFile(const std::string& filename);
    static void task1Run(const std::string& inFilename, const std::string& outFilename);
    static void task2Run(const std::string& inFilename, int n);
    static void fillToysFile(const std::string& filename);
    static void task3Run(const std::string& filename, double maxPrice, int childAge);
    static void fillTextFileNumbers(const std::string& filename, int count,
        int minVal = -100, int maxVal = 100);
    static bool containsNumber(const std::string& filename, int b);
    static void task4Run(const std::string& filename, int b);
    static void fillTextFileMulti(const std::string& filename, int count,
        int minVal = -100, int maxVal = 100);
    static long long sumOfMultiples(const std::string& filename, int k);
    static void task5Run(const std::string& filename, int k);
    static void fillTextFileLines(const std::string& filename, int lineCount);
    static int copyLinesWithoutDigits(const std::string& inFilename,
        const std::string& outFilename);
    static void task6Run(const std::string& inFilename, const std::string& outFilename);
private:
    static std::vector<int> readUniqueFromFile(const std::string& filename);
    static bool writeIntsToFile(const std::string& filename, const std::vector<int>& data);
    static std::vector<std::vector<int>> readMatrixFromFile(const std::string& filename, int n);
    static int findBestRowIndex(const std::vector<std::vector<int>>& matrix);
    static void replaceRowsWithBest(std::vector<std::vector<int>>& matrix, int bestRowIndex);
    static long long rowProduct(const std::vector<int>& row);
    static void printMatrix(const std::vector<std::vector<int>>& m);
    static bool containsDigit(const std::string& line);
    static std::string generateRandomLine();
};
#endif
