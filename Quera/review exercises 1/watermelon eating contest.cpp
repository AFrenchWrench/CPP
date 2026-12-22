#include <iostream>

int main()
{

    int a, b, c, d, e;
    std::cin >> a >> b >> c >> d >> e;

    int maximum = std::max(std::max(std::max(a, b), std::max(c, d)), e);

    if (a == maximum)
        std::cout << 1;
    else if (b == maximum)
        std::cout << 2;
    else if (c == maximum)
        std::cout << 3;
    else if (d == maximum)
        std::cout << 4;
    else if (e == maximum)
        std::cout << 5;

    return 0;
}