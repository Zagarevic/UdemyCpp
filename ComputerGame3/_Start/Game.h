#pragma once
#include <cstdint>

void draw_field(const std::uint32_t LEN_X, const std::uint32_t START, const std::uint32_t GOAL, const std::uint32_t player);
std::uint32_t move_player(std::uint32_t player, const std::uint32_t LEN_X, const char move);
