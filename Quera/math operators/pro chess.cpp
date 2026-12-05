#include <iostream>

int main()
{
    int owned_kings,
        owned_queens,
        owned_rooks,
        owned_bishops,
        owned_knights,
        owned_pawns;

    /*
     Mind that we can only use concepts from previous topics.
     That's why the code sometimes may look like this.
    */
    std::cin >> owned_kings >> owned_queens >> owned_rooks >> owned_bishops >> owned_knights >> owned_pawns;

    std::cout << 1 - owned_kings << " "
              << 1 - owned_queens << " "
              << 2 - owned_rooks << " "
              << 2 - owned_bishops << " "
              << 2 - owned_knights << " "
              << 8 - owned_pawns;
}
