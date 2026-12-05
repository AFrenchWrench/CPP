#include <iostream>

int main()
{

    int x, y;
    std::cin >> x;
    std::cin >> y;

    int xr = ((x % 10) * 100) + (x % 100 - x % 10) + (x / 100);
    int yr = ((y % 10) * 100) + (y % 100 - y % 10) + (y / 100);

    if (xr > yr)
        std::cout << y << " < " << x;
    if (xr < yr)
        std::cout << x << " < " << y;
    if (xr == yr)
        std::cout << y << " = " << x;

    return 0;
}