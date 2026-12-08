#include <cstdint>
#include <iostream>

// Greater Equal: >=
// Greater : >
// Equal: ==
// Less: <
// Less Equal: <=

// AND: &&
// OR: ||






int main()
{
    // bool: true / false
    // [0,10]

   std::uint32_t number; // 0-255
    std::cout << "Please enter your guess: ";
    std:: cin >> number;

    if (number <= 10)
    {
        if (number == 4)
        {
            std::cout << "You won!\n";
        }
        else if (number % 2 == 0)  // Bei der Division durch 0 muss der Restwert 0 sein!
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

/*
    // true: 1
    // false: 0
    // !true => false
    // !false => true

    std::int32_t number = 4;

    bool check = ((number >= 0) && (number <= 10));
    std::cout << "Check: " << std::boolalpha << check << std::endl;
    */

    return 0;

}
