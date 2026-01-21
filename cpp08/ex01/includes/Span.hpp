/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 12:35:46 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/27 14:13:05 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <algorithm>

class Span
{
    public:
    
    Span();
    Span(unsigned int n);
    Span(const Span& copy);
    ~Span();

    Span&   operator=(const Span& copy);
    
    void    addNumber(int nb);
    int     shortestSpan(void);
    int     longestSpan(void);

    class listFullException : public std::exception
    {
    public:
        virtual const char* what() const throw();
    };

    class noSpanException : public std::exception
    {
    public:
        virtual const char* what() const throw();
    };
    
    private:
    
    int*    _List;
    int     _Size;
    int     _N;
};