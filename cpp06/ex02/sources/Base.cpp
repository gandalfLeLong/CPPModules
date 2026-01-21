/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/10 14:05:12 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/10 14:42:41 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base()
{
    
}

Base*   generate(void)
{
    int randomN;
    
    srand(time(0));
    randomN = rand() % 3;
    if (randomN == 0)
    {
        std::cout << "random generate A." << std::endl;
        return (new A);
    }
    else if (randomN == 1)
    {
        std::cout << "random generate B." << std::endl;
        return (new B);
    }
    else
    {
        std::cout << "random generate C." << std::endl;
        return (new C);
    }
}

void    identify(Base* p)
{
    A*  ptrA = NULL;
    B*  ptrB = NULL;
    C*  ptrC = NULL;

    ptrA = dynamic_cast<A*>(p);
    ptrB = dynamic_cast<B*>(p);
    ptrC = dynamic_cast<C*>(p);
    if (ptrA && ptrB && ptrC)
        std::cout << "Pointer p is a base class ptr." << std::endl;
    else if (ptrA)
        std::cout << "Pointer p is a A class ptr." << std::endl;
    else if (ptrB)
        std::cout << "Pointer p is a B class ptr." << std::endl;
    else if (ptrC)
        std::cout << "Pointer p is a C class ptr" << std::endl;
    else
        std::cout << "Pointer p is of none of the classes." << std::endl;
}

void    identify(Base& p)
{
    A   a;
    B   b;
    C   c;
    try
    {
        a = dynamic_cast<A&>(p);
        std::cout << "Reference p is a A class reference." << std::endl;
    }
    catch(const std::exception& e)
    {
        e.what();
    }
    try
    {
        b = dynamic_cast<B&>(p);
        std::cout << "Reference p is a B class reference." << std::endl;
    }
    catch(const std::exception& e)
    {
        e.what();
    }
    try
    {
        c = dynamic_cast<C&>(p);
        std::cout << "Reference p is a C class reference." << std::endl;
    }
    catch(const std::exception& e)
    {
        e.what();
    }
}