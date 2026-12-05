#include "Task.h"
#include <iostream>
#include <fstream>
#include <vector>
#include <set>

std::vector<int> Task::readUniqueFromFile(const std::string& filename)
{
    std::vector<int> unique;
    std::set<int> seen;
    std::ifstream fin(filename, std::ios::binary);
    if (!fin.is_open()) {
        std::cerr << "Error opening source file: " << filename << std::endl;
        return unique;
    }
    int x;
    while (fin.read(reinterpret_cast<char*>(&x), sizeof(int))) {
        if (seen.find(x) == seen.end()) {
            seen.insert(x);
            unique.push_back(x);
        }
    }
    fin.close();
    return unique;
}

bool Task::writeIntsToFile(const std::string& filename, const std::vector<int>& data)
{
    std::ofstream fout(filename, std::ios::binary | std::ios::trunc);
    if (!fout.is_open()) {
        std::cerr << "Error opening file for writing: " << filename << std::endl;
        return false;
    }
    for (int v : data) {
        fout.write(reinterpret_cast<const char*>(&v), sizeof(int));
    }
    fout.close();
    return true;
}

void Task::task1Run(const std::string& inFilename, const std::string& outFilename)
{
    if (inFilename.empty() || outFilename.empty()) {
        std::cerr << "Error: filenames cannot be empty" << std::endl;
        return;
    }

    std::vector<int> unique = readUniqueFromFile(inFilename);
    if (!writeIntsToFile(outFilename, unique)) {
        return;
    }

    std::cout << "\nTask 1" << std::endl;
    printBinaryFile(inFilename);
    printBinaryFile(outFilename);
}
