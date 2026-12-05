#include <iostream>

int main()
{
    int n;
    std::cin >> n;

    if (n < 0)
    {
        std::cout << "Ice";
    }
    else if (n > 100)
    {
        std::cout << "Steam";
    }
    else
    {
        std::cout << "Water";
    }

    return 0;
}