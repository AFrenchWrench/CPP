#include <iostream>

int main()
{
    char a, b, c;
    int x, y, z;
    std::cin >> a >> b >> c >> x >> y >> z;

    if (a == b)
    {
        int max;
        if (x >= y && x >= z)
            max = x;
        else if (y >= x && y >= z)
            max = y;
        else if (z >= x && z >= y)
            max = z;
        std::cout << "Max : " << max;
    }
    else if (a == c)
    {
        int min;
        if (x <= y && x <= z)
            min = x;
        else if (y <= x && y <= z)
            min = y;
        else if (z <= x && z <= y)
            min = z;
        std::cout << "Min : " << min;
    }
    else
        std::cout << "None";

    return 0;
}
