#include <iostream>

int main()
{

    int a, b;
    std::cin >> a >> b;

    int maximum = std::max(a, b);
    int minimum = std::min(a, b);

    while (minimum != 0)
    {
        int r = maximum % minimum;
        maximum = minimum;
        minimum = r;
    }

    std::cout << maximum;

    return 0;
}