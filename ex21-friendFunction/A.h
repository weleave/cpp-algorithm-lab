//
// Created by Administrator on 2026/1/30.
//

#ifndef A_H
#define A_H
#include <vector>

template <typename T>
class A {
private:
    std::vector<T> m_v;
    int v_length{0};

public:
    explicit A(int length = 0);
    explicit A(std::vector<T> v);
    void push(T x);
    T pop();
    void printVec();
    A& operator+=(const A& rhs);

    friend A operator+(A lhs, const A& rhs)
    {
        lhs += rhs;
        return lhs;
    }

    int getLength();
};

#endif //A_H
