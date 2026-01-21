/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/12 11:00:22 by cmathot           #+#    #+#             */
/*   Updated: 2025/03/12 14:04:34 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <stack>


class RPN
{
    public:
    
    RPN();
    RPN(const RPN& copy);
    ~RPN();

    RPN&    operator=(const RPN& copy);

    int addArgsToStack(std::string);
    int makeOperation(char c);
    bool    isOperator(char c);

    private:
    
    std::stack<int>    _Stack;
    
};
