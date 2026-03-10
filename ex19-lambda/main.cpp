#include <iostream>

int main()
{
    auto f1 = [](int x) { return x + 1; };
    int num = f1(100);
    std::cout << num << std::endl;
    std::cout << "-------------------------" << std::endl;

    int k = 5;
    auto f2 = [k](int x) { return k + x; };
    auto f3 = [&k](int x) { return k + x; };
    k = 100;
    int num2 = f2(1);
    int num3 = f3(1);
    std::cout << "num2: " << num2 << std::endl;
    std::cout << "num3: " << num3 << std::endl;
    std::cout << "-------------------------" << std::endl;
    return 0;
}
