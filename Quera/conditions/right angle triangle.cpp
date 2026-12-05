#include <iostream>

int main()
{
    int a, b, c;
    std::cin >> a >> b >> c;

    if ((a + b + c) == 180 && (a * b * c != 0) && (a == 90 || b == 90 || c == 90))
    {
        std::cout << "Bale";
    }
    else
    {
        std::cout << "Na";
    }

    return 0;
}
