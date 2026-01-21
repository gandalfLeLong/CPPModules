/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/12 11:12:54 by cmathot           #+#    #+#             */
/*   Updated: 2025/03/12 14:40:17 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

RPN::RPN()
{

}

RPN::RPN(const RPN& copy)
{
    (void)copy;
}

RPN::~RPN()
{

}

RPN&    RPN::operator=(const RPN& copy)
{
    (void)copy;
    return *this;
}

int RPN::addArgsToStack(std::string str)
{
    bool    flagSpace = true;
    for (size_t i = 0; i < str.length(); i++)
    {
        if (isspace(str[i]))
        {
            flagSpace = true;
            continue ;
        }
        else if (isdigit(str[i]))
        {
            if (flagSpace)
                this->_Stack.push(str[i] - '0');
            else
            {
                std::cout << "Error" << std::endl;
                return (-1); 
            }
            flagSpace = false;
        }
        else if (isOperator(str[i]))
        {
            if (!flagSpace)
            {
                std::cout << "Error" << std::endl;
                return (-1); 
            }
            if (makeOperation(str[i]))
            {
                std::cout << "Error" << std::endl;
                return (-1);
            }
            flagSpace = false;
        }
        else
        {
            std::cout << "Error" << std::endl;
            return (-1); 
        }
    }
    if (this->_Stack.size() == 1)
    {
        std::cout << this->_Stack.top() << std::endl;
        this->_Stack.pop();
    }
    else
    {
        std::cout << "Error" << std::endl;
        return (-1);
    }
    return (0);
}

int RPN::makeOperation(char c)
{
    int n1;
    int n2;
    int res;
    
    if (this->_Stack.size() < 2)
        return (-1);
    n2 = this->_Stack.top();
    this->_Stack.pop();
    n1 = this->_Stack.top();
    this->_Stack.pop();
    if (c == '+')
        res = n1 + n2;
    else if (c == '-')
        res = n1 - n2;
    else if (c == '/')
    {
        if (n2 == 0)
            return (-1);
        res = n1 / n2;
    }
    else
        res = n1 * n2;
    this->_Stack.push(res);
    return (0);
}

bool    RPN::isOperator(char c)
{
    if (c == '+' || c == '-' || c == '/' || c == '*')
        return (true);
    else
        return (false);
}