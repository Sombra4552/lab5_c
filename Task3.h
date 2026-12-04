#ifndef TASK3_H
#define TASK3_H

#include <string>

class Task3
{
public:
    static void fillToysFile(const std::string& filename);

    static void run(const std::string& filename, double maxPrice, int childAge);
};

#endif