#include <iostream>
#include <ctime>
#include "FileUtils.h"
#include "Task1.h"
#include "Task2.h"
#include "Task3.h"
#include "Task4.h"
#include "Task5.h"
#include "Task6.h"

int main()
{
    srand(static_cast<unsigned>(time(0)));

    std::cout << "Lab 5" << std::endl;
    std::cout << std::endl;

    std::cout << "Task 1" << std::endl;
    FileUtils::fillBinaryFile("input1.bin", 20, 1, 5);
    Task1::run("input1.bin", "output1.bin");
    std::cout << std::endl;

    std::cout << "Task 2" << std::endl;
    FileUtils::fillBinaryFile("input2.bin", 10, 1, 9);
    Task2::run("input2.bin", 4);
    std::cout << std::endl;

    std::cout << "Task 3" << std::endl;
    Task3::fillToysFile("toys.bin");
    Task3::run("toys.bin", 1000.0, 5);
    std::cout << std::endl;

    std::cout << "Task 4" << std::endl;
    Task4::fillTextFile("numbers.txt", 15, -50, 50);
    Task4::run("numbers.txt", 7);
    std::cout << std::endl;

    std::cout << "Task 5" << std::endl;
    Task5::fillTextFileMulti("numbers_multi.txt", 20, -50, 50);
    Task5::run("numbers_multi.txt", 5);
    std::cout << std::endl;

    std::cout << "Task 6" << std::endl;
    Task6::fillTextFile("text.txt", 12);
    Task6::run("text.txt", "no_digits.txt");
    std::cout << std::endl;

    return 0;
}