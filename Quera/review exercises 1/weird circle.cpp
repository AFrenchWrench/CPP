#include <iostream>
#include <numeric>

int main()
{

    int n, k;
    std::cin >> n >> k;

    std::cout << (std::lcm(n, k) / k);

    return 0;
}