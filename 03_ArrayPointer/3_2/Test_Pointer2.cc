#include <iostream>


int  main()
{
    //int *p = new int; // Reservier mal für ein Integer Speicher auf dem Heap
    //*p = 4;
    // ODER
    int *p = new int{4}; // Reservier mal für ein Integer Speicher auf dem Heap


    std::cout << "Address of p: " << &p << std::endl;
    std::cout << "P points to the adress: " << p << std::endl;
    std::cout << "The value od the adress where p points to: " << *p << std::endl;

    *p = 1337;
    std::cout << "Address of p: " << &p << std::endl;
    std::cout << "P points to the adress: " << p << std::endl;
    std::cout << "The value od the adress where p points to: " << *p << std::endl;

    delete p; // Speicher wird freigegegen auf den er zeigt






    return 0;
}
