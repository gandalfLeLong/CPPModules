/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 12:59:28 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/27 14:43:44 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int main()
{
    Span    list(8);
    
    try
    {
        list.addNumber(5);
        list.addNumber(-874);
        list.addNumber(74);
        list.addNumber(8);
        list.addNumber(78);
        list.addNumber(87);
        list.addNumber(987);
        list.addNumber(8750);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    try
    {
        int res = list.longestSpan();
        std::cout << "Longest Span = " << res << std::endl;
        res = list.shortestSpan();
        std::cout << "Smallest Span = " << res << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    
    return 0;
}