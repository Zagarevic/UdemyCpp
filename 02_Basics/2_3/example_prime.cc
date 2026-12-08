#include <cstdint>
#include <iostream>

// 1.) User-Input: unsigned integer number
// 2.) Compute if the number is a prime number
// 3.) Print out the result
// Prime Number: Only divisble by itself and 1 with a remainder of 0

int main()
{
    unsigned int number = 0;
    bool is_prime = true;

    std::cout << "Input number: \n";
    std::cin >> number;  // Bsp: Eingabe: 9



    if (number == 0 || number == 1)
    {
        is_prime = false;
    }


    for (std::uint32_t i = 2; i < number; i++)
    {
        if (number % i == 0)
        {
            std::cout << "Divisible by: " << i << "\n";
            is_prime = false;
        }

    }

    if (is_prime)
    {
        std::cout << "The number is a prime number!\n";
    }
    else
    {
        std::cout << "The number " << number << " is not a prime number!\n";
    }


    return 0;
}
