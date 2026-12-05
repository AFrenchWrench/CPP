#include <iostream>

/*
    Same as the last solution.
    Although in this on std::max uses conditions in itself
    but it technically counts as using built-ins which someone who is
    learning c++ with zero knowledge wouldn't think or know of.

    int main()
    {
        int a, b, c, d;
        std::cin >> a;
        std::cin >> b;
        std::cin >> c;
        std::cin >> d;

        std::cout << std::max(std::max(a, b), std::max(c, d));

        return 0;
    }

*/

int main()
{
    int a, b, c, d;
    std::cin >> a;
    std::cin >> b;
    std::cin >> c;
    std::cin >> d;

    if (a >= b && a >= c && a >= d)
    {
        std::cout << a;
    }
    else if (b >= a && b >= c && b >= d)
    {
        std::cout << b;
    }
    else if (c >= a && c >= b && c >= d)
    {
        std::cout << c;
    }
    else if (d >= a && d >= b && d >= c)
    {
        std::cout << d;
    }

    return 0;
}
