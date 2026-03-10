//
// Created by Administrator on 2026/2/28.
//

#ifndef MAIN_H
#define MAIN_H

#include <vector>
#include <iostream>

class Asteroid
{
    int year_;
    double blast_;
    std::vector<double> blastVec;

    Asteroid(int year_ = 0)
    {
        this->year_ = year_;
    }

};

#endif //MAIN_H
