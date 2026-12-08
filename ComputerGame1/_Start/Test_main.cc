#include <iostream>
#include <cstdint>


// 1D Speilbrett, wo sich der Spieler zeurst nach links und rechts bewegen kann
// Jetzt kümmern wir uns um die Links/Rechts Steuerung

// Übung 1
// User kann per Terminal eingeben ob man sich nach links ('a')
// oder nacht rechts ('d') bewegen will.



int main()
{
    char move_option;
    char LEFT = 'a';
    char RIGHT = 'd';

    std::cout << "Move direction: \n!";
    std::cin >> move_option;

    if (move_option == LEFT)
    {
        std::cout << "The player moved to the left!\n";
    }
    else if (move_option == RIGHT)
    {
        std::cout << "The player moved to the right!\n";
    }
    else
    {
        std::cout << "Unrecognized move!\n";
    }

    return 0;
}
