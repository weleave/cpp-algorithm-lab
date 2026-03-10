//
// Created by Administrator on 2026/1/31.
//

#ifndef MDEQUE2D_H
#define MDEQUE2D_H
#include <algorithm>
#include <deque>
#include <vector>


template <class T>
class Mdeque2D {
private:
    std::deque<std::pair<T, T>> d2D_;
    size_t size_;

public:
    explicit Mdeque2D();
    explicit Mdeque2D(std::vector<T> v1, std::vector<T> v2);

    void push_back_(std::pair<T, T> p);
    std::pair<T, T> pop_back_();
    Mdeque2D& operator+=(const Mdeque2D& rhs);
    Mdeque2D& operator-=(const Mdeque2D& rhs);

    friend Mdeque2D operator-(Mdeque2D lhs, const Mdeque2D& rhs)
    {
        lhs -= rhs;
        return lhs;
    }

    friend Mdeque2D operator+(Mdeque2D lhs, const Mdeque2D& rhs)
    {
        lhs += rhs;
        return lhs;
    }

    int getSize() const;
    void printMd();
};

#endif //MDEQUE2D_H
