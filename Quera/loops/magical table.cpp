#include <iostream>

int main()
{

    for (int i = 1; i < 11; i++)
    {
        for (int j = 1; j < 11; j++)
        {
            if (i > j)
                std::cout << (i * j) << " ";
            else if (i == j)
                std::cout << 0 << " ";
            else if (i < j)
                std::cout << (i * j * -1) << " ";
        }
        std::cout << "\n";
    }
    return 0;
}