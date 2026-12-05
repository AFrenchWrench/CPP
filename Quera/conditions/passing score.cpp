#include <iostream>

int main()
{
    float n;
    std::cin >> n;

    if (n < 10)
    {
        std::cout << "Fail";
    }
    else
    {
        std::cout << "Pass";
    }

    return 0;
}
