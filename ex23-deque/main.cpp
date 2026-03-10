#include <iostream>
#include "Mdeque2D.h"

int main()
{
    Mdeque2D<int> intMd1({1, 2, 3}, {1, 2, 3});
    Mdeque2D<int> intMd2({3, 4, 6, 0}, {1, 2, 4, 0});
    intMd1.printMd();
    intMd2.printMd();

    Mdeque2D<int> intMd3 = intMd1 + intMd2;
    intMd3.printMd();

    intMd3 -= intMd1;
    intMd3.printMd();
    return 0;
}
