/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 15:57:25 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/17 14:42:49 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T> Array<T>::Array() : _Size(0)
{
    this->_Array = new T[0];
}

template <typename T> Array<T>::Array(unsigned int size) : _Size(size)
{
    this->_Array = new T[size];
    for (unsigned int i = 0; i < size; i++)
    {
        _Array[i] = 0;
    }
}

template <typename T> Array<T>::Array(const Array<T>& copy)
{
    this->_Array = NULL;
    *this = copy;
}

template <typename T> Array<T>::~Array()
{
    delete[] this->_Array;
}

template <typename T> Array<T>& Array<T>::operator=(const Array& copy)
{
    if (this == &copy)
        return (*this);
    
    this->_Size = copy._Size;
    if (this->_Array != NULL)
        delete[] this->_Array;
    this->_Array = new T[this->_Size];
    for (unsigned int i = 0; i < this->_Size; i++)
    {
        this->_Array[i] = copy._Array[i];
    }
    return (*this);
}

template <typename T> T& Array<T>::operator[](int index)
{
    if (index < 0 || index >= static_cast<int>(this->_Size))
        throw std::out_of_range("Invalid index");
    return (this->_Array[index]);
}

template <typename T> unsigned int Array<T>::size()
{
    return (this->_Size);
}