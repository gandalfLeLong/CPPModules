/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 14:34:35 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/24 13:53:02 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat Daniel("Daniel", 151);
        Daniel.downGrade();
        std::cout << Daniel << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cout << e.what() << '\n';
    }
    try
    {
        Bureaucrat Sabrina("Sabrina", 0);
        Sabrina.downGrade();
        std::cout << Sabrina << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        Bureaucrat Michel("Michel", 23);
        std::cout << Michel << std::endl;
        Michel.downGrade();
        std::cout << Michel << std::endl;
        Michel.upGrade();
        std::cout << Michel << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        Bureaucrat Elena("Elena", 150);
        std::cout << Elena << std::endl;
        Elena.upGrade();
        std::cout << Elena << std::endl;
        Elena.downGrade();
        std::cout << Elena << std::endl;
        Elena.downGrade();
        std::cout << Elena << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}