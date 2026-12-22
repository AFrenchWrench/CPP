#include <iostream>

int main()
{

    int a, b, c, d;
    std::cin >> a >> b >> c >> d;

    std::cout << ((((a + b + c) % d) == 0) ? "nemituni" : "mituni");

    return 0;
}