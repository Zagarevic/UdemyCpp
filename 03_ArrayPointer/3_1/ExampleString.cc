#include <cstdint>
#include <iostream>

// Output the length of the char array (String)
// The '\0' is not included in the length value

int main()
{
    char array1[] = "Hello World!";
    std::cout << array1 << std::endl;

    std::uint32_t i = 0;

    while (array1[i] != '\0')
    {
        i += 1;
    }
    std::cout << "String length: " << i << std::endl;


    return 0;
}
