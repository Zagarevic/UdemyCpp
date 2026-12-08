#include <cstdint>
#include <iostream>

int main()
{
    constexpr static auto len = std::uint32_t{4};

    std::int32_t array1[len] = {1, 4, 7, 12};

    std::int32_t reverse_array1[len]{};

    for (std::int32_t i = len-1; i >= 0; --i)
    {
        reverse_array1[len-1-i] = array1[i];
        std::cout << reverse_array1[len-1-i] << " ";

    }

    return 0;
}
