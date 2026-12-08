#include <cstdint>
#include <iostream>

constexpr int VALUE = 2;

int func(const int val)
{
    const int temp = val * 2;

    return temp / 3;
}

int main()
{
    // val und temp sind read only
    // und v ist read /write
    constexpr int v = 2 * 3 * 5; // mit constexpr wird das was rechts steht schon zu Compile Zeit berechnet, dh während der laufzeit würde hier rechts direkt 30 stehen, compiler hätte das für uns vor gerechnet
    std::cout << func(v) << '\n';

    return 0;
}
