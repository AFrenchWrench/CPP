#include <iostream>

int main()
{
    long long n;
    std::cin >> n;

    while ((n % 10) != n)
    {
        int tmp = 0;
        while (n > 0)
        {
            tmp += n % 10;
            n /= 10;
        }
        n = tmp;
    }

    std::cout << n;

    return 0;
}