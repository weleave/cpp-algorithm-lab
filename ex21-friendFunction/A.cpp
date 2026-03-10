//
// Created by Administrator on 2026/1/30.
//

#include "A.h"
#include <cassert>
#include <iostream>


template <typename T>
::A<T>::A(int length)
{
    this->v_length = 0;
    this->m_v.reserve(length);
}

template <typename T>
::A<T>::A(std::vector<T> v)
{
    this->v_length = 0;
    this->m_v = v;
}

template <class T>
void A<T>::push(T x)
{
    this->m_v.emplace_back(x);
    this->v_length += 1;
}

template <typename T>
T A<T>::pop()
{
    assert(this->v_length > 0);
    T x = this->m_v.back();
    this->m_v.pop_back();
    this->v_length -= 1;
}

template <class T>
void A<T>::printVec()
{
    for (auto at : m_v)
    {
        std::cout << at << ",\t";
    }
    std::cout << std::endl;
}

template <typename T>
A<T>& A<T>::operator+=(const A<T>& rhs)
{
    int n = std::min(this->m_v.size(), rhs.m_v.size());
    for (int i = 0; i < n; ++i)
    {
        this->m_v[i] += rhs.m_v[i];
    }
    if (this->m_v.size() < rhs.m_v.size())
    {
        this->m_v.insert(this->m_v.end(), rhs.m_v.begin() + n, rhs.m_v.end());
    }
    return *this;
}

template <typename T>
int A<T>::getLength()
{
    return this->v_length;
}


template class A<int>;
template class A<double>;


