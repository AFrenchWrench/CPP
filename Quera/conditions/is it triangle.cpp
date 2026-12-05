#include <iostream>

/*
    Same as the last two solutions.
    Although this one is worse as it uses single line conditions.

    int main()
    {
        int a, b, c;
        std::cin >> a >> b >> c;

        int maximum = std::max(std::max(a, b), c);

        std::cout << (((a + b + c - maximum) > maximum) ? "Bale" : "Na");

        return 0;
    }
*/

int main()
{
    int a, b, c;
    std::cin >> a >> b >> c;

    if (a + b > c && a + c > b && b + c > a)
    {
        std::cout << "Bale";
    }
    else
    {
        std::cout << "Na";
    }

    return 0;
}