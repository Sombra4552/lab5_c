#ifndef TASK5_H
#define TASK5_H

#include <string>

class Task5
{
public:
    static void fillTextFileMulti(const std::string& filename, int count,
        int minVal = -100, int maxVal = 100);

    static long long sumOfMultiples(const std::string& filename, int k);

    static void run(const std::string& filename, int k);
};

#endif