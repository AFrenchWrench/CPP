#include <iostream>

int main()
{
    int n, m;
    std::cin >> n >> m;

    n += n % 2 * (n < 0 ? -1 : 1);

    for (int i = (n + 1); i < m; i += 2)
        i % 2 ? std::cout << i << " " : std::cout << "";

    return 0;
}