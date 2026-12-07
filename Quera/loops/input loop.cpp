#include <iostream>

int main()
{
    int n;
    std::cin >> n;

    int total = n;

    while (n != 0)
    {
        std::cin >> n;
        total += n;
    }

    std::cout << total;

    return 0;
}