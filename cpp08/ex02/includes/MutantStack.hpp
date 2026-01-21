/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 14:49:52 by cmathot           #+#    #+#             */
/*   Updated: 2025/03/06 11:25:17 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <algorithm>
#include <stack>
#include <list>

template <typename T>
class MutantStack : public std::stack<T>
{
    
    public:
    
    typedef typename std::stack<T>::container_type::iterator iterator;
    typedef typename std::stack<T>::container_type::const_iterator const_iterator;
    
    MutantStack(){}
    MutantStack(const MutantStack& copy){
        this = copy;
    }
    ~MutantStack(){}

    MutantStack&    operator=(const MutantStack& copy){
        if (this != &copy)
            std::stack<T>::operator=(copy);
        return (*this);
    }

    iterator    begin()
    {
        return (this->c.begin());
    }
    iterator    end()
    {
        return (this->c.end());
    }

    const_iterator  cbegin()
    {
        return (this->c.begin());
    }
    const_iterator  cend()
    {
        return (this->c.end());
    }    
};