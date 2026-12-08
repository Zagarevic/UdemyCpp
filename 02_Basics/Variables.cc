#include <iostream>


// 1) User-Input: side length of a square
// 2) Compute the perimeter and are of square
// 3) Print out the values to the console.
int main()
{
    float length_a = 0;

    std::cin >> length_a;

    // Rule : Umfang  U = 4*a und Fläche A = a^2
    float result_area = length_a * length_a;
    float result_perimeter = 4.0 * length_a;

    std::cout << "Die Flaeche des Quadrats betraegt: " << result_area << std::endl;
    std::cout << "Der Umfang des Quadrats betraegt: "<< result_perimeter << std::endl;

    return 0;
}
