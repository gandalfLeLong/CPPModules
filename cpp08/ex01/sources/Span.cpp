/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 12:35:49 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/27 14:17:08 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span()
{
    this->_Size = 0;
    this->_N = 0;
    this->_List = new int[0];
}

Span::Span(unsigned int n)
{
    this->_Size = n;
    this->_N = 0;
    this->_List = new int[n];
}

Span::Span(const Span& copy)
{
    this->_List = NULL;
    *this = copy;
}

Span::~Span()
{
    delete[] this->_List;
}

Span&   Span::operator=(const Span& copy)
{
    if (this == &copy)
        return (*this);
    if (this->_List != NULL)
        delete[] this->_List;
    this->_Size = copy._Size;
    this->_N = copy._N;
    this->_List = new int[copy._Size];
    for (int i = 0; i < this->_Size; i++)
        this->_List[i] = copy._List[i];
    return (*this);
}

void    Span::addNumber(int nb)
{
    if (this->_N < this->_Size)
    {
        this->_List[this->_N] = nb;
        this->_N++;
    }
    else
        throw listFullException();    
}

int Span::shortestSpan(void)
{
    int shortestSpan;
    
    if (this->_N <= 1)
        throw noSpanException();
    std::sort(this->_List, this->_List + this->_N);
    shortestSpan = this->_List[1] - this->_List[0];
    for (int i = 1; i < this->_N - 1; i++)
    {
        if (this->_List[i + 1] - this->_List[i] < shortestSpan)
            shortestSpan = this->_List[i + 1] - this->_List[i];
    }
    return (shortestSpan);
}

int Span::longestSpan(void)
{
    int max;
    int min;
    
    if (this->_N <= 1)
        throw noSpanException();
    min = this->_List[0];
    max = this->_List[0];
    for (int i = 0; i < this->_N; i++)
    {
        if (this->_List[i] < min)
            min = this->_List[i];
        if (this->_List[i] > max)
            max = this->_List[i];
    }
    return (max - min);
}

const char* Span::listFullException::what() const throw()
{
    return ("The list is full.");
}

const char* Span::noSpanException::what() const throw()
{
    return ("The list is too short to find a span.");
}