#include <iostream>

#include "exercise.h"

void mod_cross_sum(int I, int J)
{
    int result;

    for (int i = 0; i < I; i++)
    {
        for (int j = 0; j < J; j++)
        {
            result = i + j;
            if (result % 2 == 0)
            {
                std::cout << "i: " << i << ", j: " << j << " := Gerade!" <<std::endl;
            }
            else
            {
                std::cout << "i: " << i << ", j: " << j << " := Ungerade!" <<std::endl;
            }
        }
    }
}
