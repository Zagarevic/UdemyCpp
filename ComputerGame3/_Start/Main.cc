#include <cstdint>
#include <iostream>

#include "Game.h"


int main()
{
    constexpr std::uint32_t LEN_X = 10U;
    constexpr std::uint32_t START = 0U;
    constexpr std::uint32_t GOAL = 9U;

    std::uint32_t player = START;
    char move;

    while (true)
    {
        if (player == GOAL)
        {
            break;
        }

        draw_field(LEN_X, START, GOAL, player);
        std::cout << "\nYou won!\n";

        std::cin >> move;

        player = move_player(player, LEN_X, move);
    }

    return 0;
}
