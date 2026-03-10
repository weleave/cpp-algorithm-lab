//
// Created by Administrator on 2026/1/30.
//

#ifndef ADD_H
#define ADD_H
#include <vector>
#include <algorithm>

class Cents{
private:
    int m_int{};
public:
    explicit Cents (int x) : m_int(x) { }
    friend Cents operator+(const Cents& c1, const Cents& c2);
    int getCents() const { return m_int; }
};



class Add {
private:
    std::vector<int> m_v;

public:
    explicit Add(int size = 0)
    {
        m_v.reserve(size);
    }

    explicit Add(std::vector<int> v)
    {
        m_v = v;
    }

    void push(int x);
    int pop();

    // 不允许排序
    auto operator<=>(const Add&) const = delete;

    template <class T>
    T& operator[](int index)
    {
        if (m_v.size() == 0 || index < 0 || index > m_v.size() - 1)
        {
            return nullptr;
        }
        return m_v[index];
    }

    template <class T>
    const T& operator[](int index) const
    {
        if (m_v.size() == 0 || index < 0 || index > m_v.size() - 1)
        {
            return nullptr;
        }
        return m_v[index];
    }

    void sound();

    Add operator+(const Add& ad2) const;
    Add& operator+=(const Add& ad2);
};


#endif //ADD_H
