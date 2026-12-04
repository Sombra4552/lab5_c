#ifndef TASK4_H
#define TASK4_H

#include <string>

class Task4
{
public:
    static void fillTextFile(const std::string& filename, int count,
        int minVal = -100, int maxVal = 100);

    static bool containsNumber(const std::string& filename, int b);

    static void run(const std::string& filename, int b);
};

#endif