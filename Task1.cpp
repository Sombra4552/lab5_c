#include "Task1.h"
#include "FileUtils.h"
#include <iostream>
#include <fstream>
#include <vector>
#include <set>

void Task1::run(const std::string& inFilename, const std::string& outFilename)
{
    if (inFilename.empty() || outFilename.empty()) {
        std::cerr << "Error: filenames cannot be empty" << std::endl;
        return;
    }
    std::ifstream fin(inFilename, std::ios::binary);
    if (!fin.is_open()) {
        std::cerr << "Error opening source file: " << inFilename << std::endl;
        return;
    }

    std::set<int> seen;
    std::vector<int> unique;

    int x;
    while (fin.read(reinterpret_cast<char*>(&x), sizeof(int))) {
        if (seen.find(x) == seen.end()) {
            seen.insert(x);
            unique.push_back(x);
        }
    }
    fin.close();

    std::ofstream fout(outFilename, std::ios::binary | std::ios::trunc);
    if (!fout.is_open()) {
        std::cerr << "Error opening file for writing: " << outFilename << std::endl;
        return;
    }
    for (int v : unique) {
        fout.write(reinterpret_cast<const char*>(&v), sizeof(int));
    }
    fout.close();

    std::cout << "\nTask 1" << std::endl;
    FileUtils::printBinaryFile(inFilename);
    FileUtils::printBinaryFile(outFilename);
}