#include <iostream>

int main()
{

    int t, x, y;
    std::cin >> t;

    for (int i = 0; i < t; i++)
    {
        std::cin >> x >> y;

        if (abs(x - y) <= 2)
        {
            if ((x % 2 == 0) && (y % 2 == 0))
                std::cout << (x + y) << "\n";
            else if ((x % 2 != 0) && (y % 2 != 0))
                std::cout << ((x + y) - 1) << "\n";
            else
                std::cout << (-1) << "\n";
        }
        else
            std::cout << (-1) << "\n";
    }

    return 0;
}