#include <algorithm>
#include <iostream>
#include <vector>
#include "add.h"
#include "utils.h"
#include "A.h"



int main()
{
    Cents c1(10);
    Cents c2(20);
    Cents c3 = c1 + c2;
    std::cout << c3.getCents() << std::endl;


    auto f = [](int x, int y) {return (x % 2 == 1 && y % 2 == 0); };
    std::vector<int> v = {3, 5, 1, 0, 7, 2, 10, 8};
    print_vec(v);
    std::sort(v.begin(), v.end(), f);
    print_vec(v);
    std::cout << "------------------------------" << std::endl;


    Add a({1, 2 ,3, 10, 12});
    Add b({3, 7, 1, 0});

    a.sound();
    b.sound();

    Add c = a + b;
    c.sound();
    std::cout << "------------------------------" << std::endl;


    A<int> a1({1, 3, 5, 2});
    A<int> a2({3, 4, 5, 6, 7, 8, 10});

    a1.printVec();
    a2.printVec();

    a1 += a2;
    a1.printVec();
    A<int> a3 = a1 + a2;
    a3.printVec();
    std::cout << "------------------------------" << std::endl;

    A<double> d1({1.0, 2.0, 5.0, 3.5});
    A<double> d2({3.1, 2.8});
    d1.printVec();
    d2.printVec();

    A<double> d3 = d1 + d2;
    d3.printVec();

    return 0;
}
