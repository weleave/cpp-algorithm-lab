//
// Created by Administrator on 2026/1/29.
//

#include "Array.h"

template <typename T>
T& Array<T>::operator[](int index)
{
    assert(0 <= index && index < m_length);
    return m_data[index];
}

template <typename T>
void Array<T>::erase()
{
    delete[] m_data;
    m_data = nullptr;
    m_length = 0;
}

template <typename T>
int Array<T>::getLength() const
{
    return m_length;
}

// 很重要，不能删除，因为时编译器行为，不加上会报错
template class Array<int>;
template class Array<double>;