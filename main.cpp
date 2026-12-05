#include <iostream>
#include <ctime>
#include "Task.h"

int main()
{
    srand(static_cast<unsigned>(time(0)));

    std::cout << "Lab 5" << std::endl;
    std::cout << std::endl;

    std::cout << "Task 1" << std::endl;
    Task::fillBinaryFile("input1.bin", 20, 1, 5);
    Task::task1Run("input1.bin", "output1.bin");
    std::cout << std::endl;

    std::cout << "Task 2" << std::endl;
    Task::fillBinaryFile("input2.bin", 16, 1, 9);
    Task::task2Run("input2.bin", 4);
    std::cout << std::endl;

    std::cout << "Task 3" << std::endl;
    Task::fillToysFile("toys.bin");
    Task::task3Run("toys.bin", 1000.0, 5);
    std::cout << std::endl;

    std::cout << "Task 4" << std::endl;
    Task::fillTextFileNumbers("numbers.txt", 15, -50, 50);
    Task::task4Run("numbers.txt", 7);
    std::cout << std::endl;

    std::cout << "Task 5" << std::endl;
    Task::fillTextFileMulti("numbers_multi.txt", 20, -50, 50);
    Task::task5Run("numbers_multi.txt", 5);
    std::cout << std::endl;

    std::cout << "Task 6" << std::endl;
    Task::fillTextFileLines("text.txt", 12);
    Task::task6Run("text.txt", "no_digits.txt");
    std::cout << std::endl;

    return 0;
}
