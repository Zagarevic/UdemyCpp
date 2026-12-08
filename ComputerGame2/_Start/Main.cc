#include <cstdint>
#include <iostream>

int main()
{
    std::uint32_t LEN_X = 10U; // Länge des Spielfelds
    std::uint32_t START = 0U;  // Startposition
    std::uint32_t GOAL = 9U;   // Ziel
    char LEFT = 'a';
    char RIGHT = 'd';

    std::uint32_t current_player_position = START;

    while (true)
    {

        if (current_player_position == GOAL)
        {
            break;
        }

        // Erstellen des Spielfelds
        for (std::uint32_t i = START; i < LEN_X; i++)
        {
            if (i == current_player_position)
            {
                std::cout << "P";
            }
            else if (i == START || i == GOAL)
            {
                std::cout << "|";
            }
            else
            {
                std::cout << ".";
            }
        }

        std::cout << std::endl;

        char move;
        std::cin >> move;

        if (LEFT == move && current_player_position > START)
        {
            current_player_position -= 1;
            std::cout << "The player moved to the left!\n";
        }
        else if (RIGHT == move && current_player_position < (LEN_X -1))
        {
            current_player_position += 1;
            std::cout << "The player moved to the right!\n";
        }
        else
        {
            std::cout << "Unrecognized move!\n";
        }
    }

    std::cout << "You reached the goal!\n";

    return 0;
}
