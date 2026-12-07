#include <iostream>

int main()
{
    int n;
    std::cin >> n;

    int total_sum = 0;

    for (int i = 1; i < (n + 1); i++)
    {
        int row_sum = i * (i + 1) / 2;
        total_sum += row_sum;

        for (int j = 1; j < (i + 1); j++)
            std::cout << j << ((j == i) ? " " : "+");
        std::cout << "= " << row_sum << "\n";
    }

    std::cout << "Total sum of series is: " << total_sum;

    return 0;
}