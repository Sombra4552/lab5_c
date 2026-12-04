#ifndef TOY_H
#define TOY_H

#include <string>
#include <algorithm>

struct Toy
{
    static const int NAME_SIZE = 50;

    char name[NAME_SIZE];

    double price;

    int ageFrom;

    int ageTo;

    Toy(const std::string& n = "", double p = 0.0, int from = 0, int to = 0)
        : price(p), ageFrom(from), ageTo(to)
    {
        std::fill(std::begin(name), std::end(name), '\0');

        size_t len = n.size();

        if (len >= NAME_SIZE) len = NAME_SIZE - 1;

        n.copy(name, len);
    }

    bool isSuitableForAge(int age) const
    {
        return (age >= ageFrom && age <= ageTo);
    }

    bool isAffordable(double maxPrice) const
    {
        return (price <= maxPrice);
    }
};

#endif