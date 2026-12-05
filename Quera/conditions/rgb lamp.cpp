#include <iostream>

int main()
{
    char l1, l2, l3;
    std::cin >> l1 >> l2 >> l3;

    if (l1 == 'R' && l1 == l2)
        std::cout << "Ghermezo Eshghe!";
    else if (l1 == 'B' && (l1 == l2 || l1 == l3))
        std::cout << "Abio Eshghe!";
    else
        std::cout << "Doost Nadaram!";

    return 0;
}
