#include <iostream>

/*
    This was my original solution which is the best one.
    But since this came up under the conditions section.
    I add a solution with conditions.

    #include <cmath>

    int main()
    {
        int n;
        std::cin >> n;

        std::cout << ((int)std::log10(n)) + 1;

        return 0;
    }
*/

int main()
{
    int n;
    std::cin >> n;

    if ((n % 10) == n)
    {
        std::cout << 1;
    }
    else if ((n % 100) == n)
    {
        std::cout << 2;
    }
    else if ((n % 1000) == n)
    {
        std::cout << 3;
    }
    else
    {
        std::cout << 4;
    }

    return 0;
}