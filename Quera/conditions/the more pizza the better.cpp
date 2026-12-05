#include <iostream>

int main()
{
    char a, b, c;
    std::cin >> a >> b >> c;

    int discount = 0;

    if (a == 's' || b == 's' || c == 's')
        discount += 10;
    if (a == '7' || b == '7' || c == '7')
        discount += 5;
    if (a == '*' || b == '*' || c == '*')
        discount += 30;

    std::cout << discount;

    return 0;
}
