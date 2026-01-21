/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 14:22:50 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/17 14:59:05 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

template <typename T> class Array
{
    public:

    Array();
    Array(unsigned int size);
    Array(const Array& copy);
    ~Array();

    Array&  operator=(const Array& copy);
    T&      operator[](int index);

    unsigned int    size(void);
    T*  _Array;
        
    private:
    
    unsigned int _Size;
};

#include "Array.tpp"