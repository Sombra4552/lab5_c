#include "Task.h"
#include "Toy.h"
#include <iostream>
#include <fstream>
#include <vector>

void Task::fillToysFile(const std::string& filename)
{
    if (filename.empty()) {
        std::cerr << "Error: filename cannot be empty" << std::endl;
        return;
    }

    std::ofstream f(filename, std::ios::binary | std::ios::trunc);
    if (!f.is_open()) {
        std::cerr << "Error opening file for writing: " << filename << std::endl;
        return;
    }

    std::vector<Toy> toys = {
        Toy("Bear",          500.0,  2,  7),
        Toy("Lego City",    1500.0,  5, 12),
        Toy("Rattle",        200.0,  0,  2),
        Toy("Doll",          800.0,  3,  8),
        Toy("Car",           450.0,  4,  9),
        Toy("Puzzle",        350.0,  5, 10),
        Toy("Robot",        2500.0,  6, 14),
        Toy("Blocks",        600.0,  1,  5),
        Toy("Teddy",         950.0,  3,  6),
        Toy("Train set",    1200.0,  5, 10)
    };

    std::cout << "Filling toys file \"" << filename << "\" with "
        << toys.size() << " toys:" << std::endl;
    std::cout << "Name\t\tPrice\tAge\n";
    std::cout << "-----------------------------------\n";
    for (const auto& toy : toys) {
        f.write(reinterpret_cast<const char*>(&toy), sizeof(Toy));
        std::cout << toy.name << "\t\t" << toy.price
            << "\t" << toy.ageFrom << "-" << toy.ageTo << "\n";
    }
    std::cout << std::endl;
    f.close();
}

void Task::task3Run(const std::string& filename, double maxPrice, int childAge)
{
    if (filename.empty()) {
        std::cerr << "Error: filename cannot be empty" << std::endl;
        return;
    }
    if (maxPrice < 0) {
        std::cerr << "Error: maxPrice must be non-negative" << std::endl;
        return;
    }
    if (childAge < 0) {
        std::cerr << "Error: childAge must be non-negative" << std::endl;
        return;
    }

    std::ifstream fin(filename, std::ios::binary);
    if (!fin.is_open()) {
        std::cerr << "Error opening file: " << filename << std::endl;
        return;
    }

    std::cout << "\nTask 3" << std::endl;
    std::cout << "Criteria: price <= " << maxPrice
        << " rub., suitable for age " << childAge << std::endl;
    std::cout << "Matching toys:" << std::endl;

    Toy toy;
    int count = 0;
    while (fin.read(reinterpret_cast<char*>(&toy), sizeof(Toy))) {
        if (toy.isAffordable(maxPrice) && toy.isSuitableForAge(childAge)) {
            std::cout << "  - " << toy.name
                << " (price: " << toy.price
                << ", age: " << toy.ageFrom << "-" << toy.ageTo << ")\n";
            count++;
        }
    }

    if (count == 0) {
        std::cout << "  (no toys match the criteria)" << std::endl;
    }
    std::cout << "Total found: " << count << std::endl;
    fin.close();
}
