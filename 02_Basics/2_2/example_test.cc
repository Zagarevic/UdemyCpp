#include <iostream>
#include <cstdint>

// 1.) User-Input: integer number
// 2.) Compute the absolute value of an integer value
// 3.) Print out the absolut value

// x < 0; -x
// x > 0: v

int main()
{
    double x = 0.0;
    std::cout << "Please enter the value of x: \n";
    std::cin >> x;

    double abs_x = 0.0;
    if (x < 0)
    {
        abs_x = -1.0 * x;
    }
    else
    {
        abs_x = x;
    }

    std::cout << "Abs(" << x << " ) = " << abs_x << std::endl;




    return 0;
}
