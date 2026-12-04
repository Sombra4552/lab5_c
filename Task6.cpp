#include "Task6.h"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cctype>

void Task6::fillTextFile(const std::string& filename, int lineCount)
{
    if (filename.empty()) {
        std::cerr << "Error: filename cannot be empty" << std::endl;
        return;
    }
    if (lineCount <= 0) {
        std::cerr << "Error: lineCount must be positive" << std::endl;
        return;
    }

    std::ofstream f(filename, std::ios::trunc);
    if (!f.is_open()) {
        std::cerr << "Error opening file for writing: " << filename << std::endl;
        return;
    }

    std::cout << "Filling text file \"" << filename << "\" with "
        << lineCount << " random lines:" << std::endl;

    for (int i = 0; i < lineCount; i++) {
        std::string line = generateRandomLine();
        f << line << "\n";
        std::cout << (i + 1) << ": " << line << std::endl;
    }

    f.close();
}

std::string Task6::generateRandomLine()
{
    const std::string letters = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ ";
    const std::string digits = "0123456789";

    int length = 5 + rand() % 15;

    bool hasDigit = (rand() % 100) < 40;

    std::string line;
    line.reserve(length);

    for (int i = 0; i < length; i++) {
        if (hasDigit && i == length / 2) {
            int dCount = 1 + rand() % 3;
            for (int d = 0; d < dCount && i < length; d++, i++) {
                line += digits[rand() % digits.size()];
            }
            i--;
        }
        else {
            line += letters[rand() % letters.size()];
        }
    }

    return line;
}

bool Task6::containsDigit(const std::string& line)
{
    for (char c : line) {
        if (std::isdigit(static_cast<unsigned char>(c))) {
            return true;
        }
    }
    return false;
}

int Task6::copyLinesWithoutDigits(const std::string& inFilename,
    const std::string& outFilename)
{
    std::ifstream fin(inFilename);
    if (!fin.is_open()) {
        std::cerr << "Error opening source file: " << inFilename << std::endl;
        return -1;
    }

    std::ofstream fout(outFilename, std::ios::trunc);
    if (!fout.is_open()) {
        std::cerr << "Error opening output file: " << outFilename << std::endl;
        fin.close();
        return -1;
    }

    int copiedCount = 0;
    std::string line;

    while (std::getline(fin, line)) {
        if (!containsDigit(line)) {
            fout << line << "\n";
            copiedCount++;
        }
    }

    fin.close();
    fout.close();
    return copiedCount;
}

void Task6::run(const std::string& inFilename, const std::string& outFilename)
{
    std::cout << "\nTask 6" << std::endl;
    std::cout << "Copying lines without digits from \"" << inFilename
        << "\" to \"" << outFilename << "\"..." << std::endl;

    int copied = copyLinesWithoutDigits(inFilename, outFilename);

    if (copied >= 0) {
        std::cout << "Copied " << copied << " line(s) without digits." << std::endl;
    }
}