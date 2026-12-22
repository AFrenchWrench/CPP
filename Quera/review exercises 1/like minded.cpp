#include <iostream>

int main()
{
    int a, b;
    std::cin >> a;
    std::cin >> b;

    std::cout << (((std::max(a, b) - std::min(a, b)) % 12 == 0) ? "Yes" : "No");

    return 0;
}