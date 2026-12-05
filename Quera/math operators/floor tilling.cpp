#include <iostream>

int main()
{
    int n, m;

    std::cin >> n >> m;

    /*
    The idea here is since we have the tiles in centimeters (5cm * 4cm)
    And the inputs are in meters. We have n * m * 100^2 / 4 * 5
    Which simplifies to n * m * 500 to tell us how many tiles we need
    */
    std::cout << (n * m) * 500;

    return 0;
}
