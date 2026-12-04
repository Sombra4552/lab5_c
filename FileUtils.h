#ifndef FILEUTILS_H
#define FILEUTILS_H

#include <string>

class FileUtils
{
public:
    static void fillBinaryFile(const std::string& filename, int count,
        int minVal = 1, int maxVal = 9);

    static void printBinaryFile(const std::string& filename);
};

#endif // FILEUTILS_H