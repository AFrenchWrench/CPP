#include <iostream>
#include <iomanip>

int main()
{
    int a, b;
    std::cin >> a >> b;

    /*
    If you think (12 - a) is always bigger than a with a > 0
    Let me add that a >= 0 is the correct range (Same for b)
    */
    a = (12 - a) % 12;
    b = (60 - b) % 60;

    std::cout << std::setw(2) << std::setfill('0') << a << ':';
    std::cout << std::setw(2) << std::setfill('0') << b;

    return 0;
}
