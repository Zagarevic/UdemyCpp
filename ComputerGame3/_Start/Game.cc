#include <cstdint>
#include <iostream>

#include "Game.h"

void draw_field(const std::uint32_t LEN_X,
                const std::uint32_t START,
                const std::uint32_t GOAL,
                const std::uint32_t player)
{

    for (std::uint32_t i = START; i < LEN_X; i++)
    {
        if (i == player)
        {
            std::cout << 'P';
        }
        else if (i == GOAL || i == START)
        {
            std::cout << '|';
        }
        else
        {
            std::cout << '.';
        }
    }
}

std::uint32_t move_player(std::uint32_t player, const std::uint32_t LEN_X, const char move)
{
    constexpr char LEFT = 'a';
    constexpr char RIGHT = 'd';

    if (LEFT == move && player > 0)
    {
        std::cout << "The player moved to the left!\n";
        player--;
    }
    else if (RIGHT == move && player < (LEN_X - 1))
    {
        std::cout << "The player moved to the right!\n";
        player++;
    }
    else
    {
        std::cout << "Unrecognized move!\n";
    }
    return player;
}
