#include <iostream>
#include <deque>
#include <vector>
#include "main.h"

/*
 * 有一个行星，第一年爆炸的概率是1%，此后每一年爆炸概率增加1%，问哪一年爆炸概率最高
 */
double getBlast(int year);
void printVec(std::vector<double> v);

int main()
{
    int year = 100;
    std::vector<double> blastVec;
    for (int i = 1; i < year; ++i)
    {
        blastVec.emplace_back(getBlast(i));
    }
    printVec(blastVec);
    return 0;
}


double getBlast(int year)
{
    double blast = 1.0;
    for (int i = 1; i <= year - 1; ++i)
    {
        blast *= (1 - i * 0.01);
    }
    blast = blast * year;
    return blast;
}

void printVec(std::vector<double> v)
{
    int max_index = 0, i;
    double max_blast = v[0];
    for (i = 0; i < v.size(); ++i)
    {
        std::cout << "year: " << i + 1 << ", blast: " << v[i] << std::endl;
        if (v[i] > max_blast)
        {
            max_blast = v[i];
            max_index = i;
        }
    }
    std::cout << "max_year:" << max_index + 1 << ", max_blast: " << max_blast << "%" << std::endl;
}


