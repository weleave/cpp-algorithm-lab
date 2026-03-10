//
// Created by Administrator on 2026/1/31.
//

#include "Mdeque2D.h"
#include <iostream>
#include <cassert>

template <class T>
Mdeque2D<T>::Mdeque2D()
{
    this->size_ = 0;
}

template <class T>
Mdeque2D<T>::Mdeque2D(std::vector<T> v1, std::vector<T> v2)
{
    this->size_ = 0;
    assert(v1.size() == v2.size());
    for (int i = 0; i < v1.size(); ++i)
    {
        this->push_back_({v1[i], v2[i]});
    }
}

template <class T>
void Mdeque2D<T>::push_back_(std::pair<T, T> p)
{
    d2D_.push_back(p);
    ++size_;
}

template <class T>
std::pair<T, T> Mdeque2D<T>::pop_back_()
{
    assert(size_ != 0);

    auto val = d2D_.back();
    d2D_.pop_back();
    --size_;
    return val;
}

template <class T>
Mdeque2D<T>& Mdeque2D<T>::operator+=(const Mdeque2D& rhs)
{
    int n = std::min(this->getSize(), rhs.getSize());
    for (int i = 0; i < n; ++i)
    {
        this->d2D_[i].first += rhs.d2D_[i].first;
        this->d2D_[i].second += rhs.d2D_[i].second;
    }
    if (this->size_ < rhs.getSize())
    {
        this->d2D_.insert(d2D_.end(), rhs.d2D_.begin() + n, rhs.d2D_.end()); ;
    }
    size_ = d2D_.size();
    return *this;
}

template <class T>
Mdeque2D<T>& Mdeque2D<T>::operator-=(const Mdeque2D& rhs)
{
    assert(this->size_ >= rhs.size_);
    int n = std::min(this->getSize(), rhs.getSize());
    for (int i = 0; i < n; ++i)
    {
        this->d2D_[i].first -= rhs.d2D_[i].first;
        this->d2D_[i].second -= rhs.d2D_[i].second;
    }
    return *this;
}

template <class T>
int Mdeque2D<T>::getSize() const
{
    return this->size_;
}

template <class T>
void Mdeque2D<T>::printMd()
{
    std::cout << "size: " << this->getSize() << ". ";
    for (int i = 0; i < this->size_; ++i)
    {
        std::cout << "[" <<d2D_[i].first << ", " << d2D_[i].second << "] ";
    }
    std::cout << std::endl;
}

template class Mdeque2D<int>;
template class Mdeque2D<double>;
template class Mdeque2D<float>;

