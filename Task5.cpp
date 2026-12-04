#include "Task5.h"
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

void Task5::fillTextFileMulti(const std::string& filename, int count,
    int minVal, int maxVal)
{
    if (filename.empty()) {
        std::cerr << "Error: filename cannot be empty" << std::endl;
        return;
    }
    if (count <= 0) {
        std::cerr << "Error: count must be positive" << std::endl;
        return;
    }
    if (minVal > maxVal) {
        std::cerr << "Error: minVal must be <= maxVal" << std::endl;
        return;
    }

    std::ofstream f(filename, std::ios::trunc);
    if (!f.is_open()) {
        std::cerr << "Error opening file for writing: " << filename << std::endl;
        return;
    }

    std::cout << "Filling text file \"" << filename << "\" with " << count
        << " numbers (" << minVal << " to " << maxVal << "):" << std::endl;

    const int numbersPerLine = 5;

    for (int i = 0; i < count; i++) {
        int val = minVal + rand() % (maxVal - minVal + 1);

        f << val;

        if ((i + 1) % numbersPerLine == 0) {
            f << "\n";
        }
        else {
            f << " ";
        }

        std::cout << val << " ";
        if ((i + 1) % numbersPerLine == 0) {
            std::cout << std::endl;
        }
    }
    std::cout << std::endl;

    f.close();
}

long long Task5::sumOfMultiples(const std::string& filename, int k)
{
    if (filename.empty()) {
        std::cerr << "Error: filename cannot be empty" << std::endl;
        return 0;
    }

    std::ifstream f(filename);
    if (!f.is_open()) {
        std::cerr << "Error opening file: " << filename << std::endl;
        return 0;
    }

    if (k == 0) {
        std::cerr << "Error: division by zero (k cannot be 0)" << std::endl;
        f.close();
        return 0;
    }

    long long sum = 0;
    int x;

    while (f >> x) {
        if (x % k == 0) {
            sum += x;
        }
    }

    f.close();
    return sum;
}

void Task5::run(const std::string& filename, int k)
{
    if (filename.empty()) {
        std::cerr << "Error: filename cannot be empty" << std::endl;
        return;
    }
    if (k == 0) {
        std::cerr << "Error: k cannot be zero" << std::endl;
        return;
    }

    std::cout << "\nTask 5" << std::endl;
    std::cout << "Calculating sum of multiples of " << k
        << " in file \"" << filename << "\"..." << std::endl;

    long long sum = sumOfMultiples(filename, k);

    std::cout << "Sum of elements divisible by " << k << " = " << sum << std::endl;
}