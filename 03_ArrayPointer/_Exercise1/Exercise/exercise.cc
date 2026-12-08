#include <array>
#include <cstddef>
#include <cstdint>

#include "exercise.h"

// Exercise 2
double array_sum(const double array[], const std::size_t length)
{
    auto sum_arr = 0;
    for (std::size_t j = 0; j < length; ++j)
    {
        sum_arr += array[j];
    }

    return sum_arr;
}

// Exercise 3
double array_sum(const std::array<double, 100> array)
{
    double sum_arr = 0;
    for (std::size_t j = 0; j < array.size(); ++j)
    {
        sum_arr += array[j];
    }

    return sum_arr;
}
