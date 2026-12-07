#include <iostream>

int main()
{

    int a;
    std::cin >> a;

    int sum = 0;

    for (int i = 1; i < ((a / 2) + 1); i++)
    {
        if (a % i == 0)
            sum += i;
    }

    std::cout << ((a == sum) ? "YES" : "NO");

    return 0;
}