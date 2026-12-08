#include <iostream>

int main()
{
    // 1D Array (vector)
    int my_array1[3] = {1, 2, 3};

    // 2d-Array (matrix)
    // Number of rows = 3
    // number of columns = 2
    int my_matrix1[3][2] = {1, 2, 3, 4, 5, 6};
    int my_matrix2[3][2] = {
        {1, 2},
        {2, 4},
        {5, 6},
    };

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            std::cout << my_matrix2[i][j] << '\n';

        }
    }


    return 0;
}
