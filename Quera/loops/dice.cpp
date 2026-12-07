#include <iostream>

int main()
{

    int s1 = 0, s2 = 0, s3 = 0;
    int d1, d2, d3;

    while (!(d1 == d2 && d2 == d3))
    {
        std::cin >> d1 >> d2 >> d3;

        if (d1 < d2 && d1 < d3)
            s1++;
        else if (d2 < d1 && d2 < d3)
            s2++;
        else if (d3 < d1 && d3 < d2)
            s3++;
    }

    if (s1 > s2 && s1 > s3)
        std::cout << "Eyval Bijan!";
    else
        std::cout << "Ey baba! Eshkal nadare.";

    return 0;
}