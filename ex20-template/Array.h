#ifndef ARRAY_H
#define ARRAY_H
#include <cassert>

template <class T>
class Array {
private:
    int m_length{0};
    T* m_data{};

public:
    Array(int m_length = 0)
    {
        assert(m_length > 0);
        this->m_length = m_length;
        this->m_data = new T[m_length]{};
    }

    Array(const Array&) = delete;
    Array& operator=(const Array&) = delete;

    ~Array()
    {
        delete[] m_data;
    }

    void erase();

    T& operator[](int index);

    int getLength() const;
};
#endif //ARRAY_H
