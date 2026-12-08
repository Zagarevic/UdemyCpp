#include <cstdint>
#include <iostream>

int func(const int val)
{

    static int counter = 0;

    const int temp = val * 2; // temp ist eine stack variable , sie wird immer aufgerufen, während counter nur einmal abgespeichert wird

    ++counter;
    std::cout << "Counter: " << counter << "\n";

    return temp / 3;
}

int main()
{
    std::cout << func(1) << '\n';
    std::cout << func(2) << '\n';
    std::cout << func(3) << '\n';

    return 0;
}
