#include <cstdint>
#include <iostream>

int func(const int val)
{
    int temp = val * 2;  // Der  Wert val wird nach der Initialisierung nicht mehr verändert!

    return temp / 3;
}

int main()
{
    int v = 2;  //  Es gibt zwei Zeit Epsioden in einem Computer Programm: 1) Compile time (das sind die Informatioenn wenn ich Str+B drücke)
               //   und 2) run time (sind die Informationen wenn ich das Programm ausführe)
    std::cout << func(v) << '\n';

    return 0;
}
