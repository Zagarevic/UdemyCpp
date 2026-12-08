#include <cstdint>
#include <iostream>

void super_duper_example(const std::int32_t number)
{
    static std::int32_t counter = 0;

    static constexpr std::int32_t reset_counter = 10;

    if (number == reset_counter)
    {
        std::cout << "Reset the Counter!" << "\n";
        counter = 0;
        return;
    }
    else if (number % 2 == 0)
    {
        std::cout << "The number is even!" << "\n";
        counter++;
    }
}

int main()
{
    for (int i = 0; i < 11; i++)
    {
        super_duper_example(i);
    }


    return 0;
}
