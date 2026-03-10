//
// Created by Administrator on 2026/1/30.
//

#include "add.h"

#include <algorithm>
#include <iostream>

// 虽然m_int是private，但是由于这个是友元函数，所以可以直接访问，或者使用getCents()也可以
Cents operator+(const Cents& c1, const Cents& c2)
{
    return Cents(c1.m_int + c2.m_int);
}


void Add::push(int x)
{
    m_v.emplace_back(x);
}

int Add::pop()
{
    if (m_v.size() == 0) return -1;
    int x = m_v.back();
    m_v.pop_back();
    return x;
}

void Add::sound()
{
    for (int num : m_v)
    {
        std::cout << num << " ";
    }
    std::cout << std::endl;
}

Add Add::operator+(const Add& ad2) const
{
    int n = std::min(this->m_v.size(), ad2.m_v.size());
    Add add(n);
    for (int i = 0; i < n; ++i)
    {
        add.push(this->m_v[i] + ad2.m_v[i]);
    }
    for (int i = n; i < this->m_v.size(); ++i)
    {
        add.push(this->m_v[i]);
    }
    for (int i = n; i < ad2.m_v.size(); ++i)
    {
        add.push(ad2.m_v[i]);
    }
    return add;
}

Add& Add::operator+=(const Add& ad2)
{

}

