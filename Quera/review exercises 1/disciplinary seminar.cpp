#include <iostream>

int main()
{

    int row, sit;
    std::cin >> row >> sit;

    std::string direction = ((sit <= 10) ? "Right" : "Left");
    int row_from_top = (11 - row);
    int sit_from_entrance = ((sit <= 10) ? 11 - sit : (sit - 10));

    std::cout << direction << " " << row_from_top << " " << sit_from_entrance;

    return 0;
}