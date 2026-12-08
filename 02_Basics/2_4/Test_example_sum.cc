#include<iostream>
#include<cstdint>

std::uint32_t sum(std::uint32_t n)
{
    if (n >= 1)
    {
        return n + sum(n-1);
    }
    else
    {
        return 0;
    }
}



int main()
{

    std::uint32_t n = 1; // 0..5
    std::uint32_t result = sum(n);

    std::cout << "n = " << n << ": " << result << std::endl;

    return 0;
}
