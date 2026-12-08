#include <cstdint>
#include <iostream>
#include<array>

#include "exercise.h"


int main()
{
    // Exercise 1
    constexpr auto array_length = std::size_t{100};
    double array1[array_length] = {};

    for (std::size_t i = 0; i < array_length; ++i)
    {
        array1[i] = static_cast<double>(i);
    }

    // Exercise 2
    const auto sum = array_sum(array1, array_length);
    std::cout << "(Exercise 2) Array Sum = " << sum << std::endl;

    // Exercise 3
    std::array<double, 100> values = {};
    for (std::size_t i = 0; i < array_length; ++i)
    {
        values[i] = static_cast<double>(i);
    }
    const auto sum2 = array_sum(values);

    std::cout << "(Exercise 3) Array Sum = " << sum2 << '\n';

    return 0;
}















}
