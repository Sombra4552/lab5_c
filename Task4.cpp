#include "Task4.h"
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

void Task4::fillTextFile(const std::string& filename, int count,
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
        << " numbers (from " << minVal << " to " << maxVal << "):" << std::endl;

    for (int i = 0; i < count; i++) {
        int val = minVal + rand() % (maxVal - minVal + 1);
        f << val << "\n";
        std::cout << val << "\n";
    }
    std::cout << std::endl;

    f.close();
}

bool Task4::containsNumber(const std::string& filename, int b)
{
    if (filename.empty()) {
        std::cerr << "Error: filename cannot be empty" << std::endl;
        return false;
    }
    std::ifstream f(filename);
    if (!f.is_open()) {
        std::cerr << "Error opening file: " << filename << std::endl;
        return false;
    }

    int x;
    while (f >> x) {
        if (x == b) {
            f.close();
            return true;
        }
    }

    f.close();
    return false;
}

void Task4::run(const std::string& filename, int b)
{
    if (filename.empty()) {
        std::cerr << "Error: filename cannot be empty" << std::endl;
        return;
    }

    std::cout << "\nTask 4" << std::endl;
    std::cout << "Searching for number " << b << " in file \"" << filename << "\"..." << std::endl;

    bool found = containsNumber(filename, b);

    if (found) {
        std::cout << "Result: true  (number " << b << " found in file)" << std::endl;
    }
    else {
        std::cout << "Result: false (number " << b << " not found in file)" << std::endl;
    }
}