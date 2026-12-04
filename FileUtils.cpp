#include "FileUtils.h"
#include <iostream>
#include <fstream>
#include <ctime>
#include <cstdlib>

void FileUtils::fillBinaryFile(const std::string& filename, int count,
    int minVal, int maxVal)
{
    std::ofstream f(filename, std::ios::binary | std::ios::trunc);
    if (!f.is_open()) {
        std::cerr << "Error opening file for writing: " << filename << std::endl;
        return;
    }

    srand(static_cast<unsigned>(time(0)));
    std::cout << "Filling \"" << filename << "\" (" << count
        << " numbers from " << minVal << " to " << maxVal << "):" << std::endl;

    for (int i = 0; i < count; i++) {
        int val = minVal + rand() % (maxVal - minVal + 1);
        f.write(reinterpret_cast<const char*>(&val), sizeof(int));
        std::cout << val << " ";
    }
    std::cout << std::endl;

    f.close();
}

void FileUtils::printBinaryFile(const std::string& filename)
{
    std::ifstream f(filename, std::ios::binary);
    if (!f.is_open()) {
        std::cerr << "Failed to open " << filename << std::endl;
        return;
    }
    int x;
    std::cout << "File \"" << filename << "\": ";
    while (f.read(reinterpret_cast<char*>(&x), sizeof(int))) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
    f.close();
}