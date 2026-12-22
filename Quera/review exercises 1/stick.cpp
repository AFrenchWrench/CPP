#include <iostream>
#include <numeric>

int main()
{

    int n, k, num;
    std::cin >> n >> k;

    bool scared = false;

    for (int i = 0; i < n; i++)
    {
        std::cin >> num;
        if (num > k)
            scared = true;
    }

    std::cout << (scared ? "YES" : "NO");

    return 0;
}