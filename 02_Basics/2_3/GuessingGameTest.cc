#include <cstdint>
#include <iostream>


int main()
{
    // bool: true / false
    // [0,10]

    std::uint32_t max_number_of_attempts = 3; // 0-255

    std::cout << "Welcome to my Guessing-Game!" << std::endl;
    std::cout << "You have to guess the correct number between [0, 10]" << std::endl;

    for (std::uint32_t current_number_of_attempts = 0;
        current_number_of_attempts < max_number_of_attempts;
        current_number_of_attempts++)
    {

        std::uint32_t number;
        std::cout << "Please enter your guess: ";
        std::cin >> number;

        if (number <= 10)
        {
            if (number == 4)
            {
                std::cout << "You won!\n";
            }
            else if (number % 2 == 0) // Bei der Division durch 2 muss der Rest 0 sein.
            {
                std::cout << "You win a gold spoon!\n";
            }
            else
            {
                std::cout << "You lost!\n";
            }
        }
        else
        {
            std::cout << "You entered an invalid number!\n";
        }
    }


    return 0;
}
