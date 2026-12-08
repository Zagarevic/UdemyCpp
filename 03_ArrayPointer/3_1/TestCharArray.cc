#include <cstdint>
#include <iostream>



int main()
{
    // Null-Terminierungs-Symbol
    std::cout << "Hello World!\0";

    const char first_name[] = {'J', 'a', 'n', '\0'};
    std::cout << first_name << std::endl;

    const char last_name[] = "Schaffranek";
    std::cout << last_name << std::endl;

    for (std::uint32_t i = 0; i < sizeof(last_name) - 1U; ++i)
    {
        std::cout << "Char[i]= " << last_name[i] << std::endl;

    }


    return 0;
}
