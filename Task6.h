#ifndef TASK6_H
#define TASK6_H

#include <string>

class Task6
{
public:
    static void fillTextFile(const std::string& filename, int lineCount);

    static int copyLinesWithoutDigits(const std::string& inFilename,
        const std::string& outFilename);

    static void run(const std::string& inFilename, const std::string& outFilename);

private:
    static bool containsDigit(const std::string& line);

    static std::string generateRandomLine();
};

#endif