#include <iostream>

#include "board.h"

int main()
{
    std::cout << "This is a Chess Engine.\n\n";
    Board b;
    printBoardToConsole(&b);
    return 0;
}
