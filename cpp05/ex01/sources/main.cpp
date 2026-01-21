/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 14:34:35 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 11:22:24 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    //Bureaucrat grade too low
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
    //Bureaucrat grade too high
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
    //Bureaucrat works normally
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
    //Trying to outbound grades of Bureaucrat
    try
    {
        Bureaucrat Elena("Elena", 150);
        std::cout << Elena << std::endl;
        Elena.downGrade();
        std::cout << Elena << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    //Form grade too high
    try
    {
        Form    contract("contract", 0, 0);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    //Form grade too low
    try
    {
        Form    contract("contract", 151, 151);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    //Tryed to sign form with grade too low
     try
    {
        Form        contract("contract", 25, 25);
        Bureaucrat  tommy("Tommy", 45);
        
        tommy.signForm(contract);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    //Tryed to sign form with grade high enough
     try
    {
        Form        contract("contract", 25, 25);
        Bureaucrat  tommy("Tommy", 1);
        
        tommy.signForm(contract);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
}