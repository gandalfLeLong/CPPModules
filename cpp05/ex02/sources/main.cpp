/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 14:34:35 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 17:53:33 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"

int main()
{
    Bureaucrat  John("John", 1);
    Bureaucrat  Henri("Henri", 150);
    ShrubberyCreationForm   shrub("File");
    PresidentialPardonForm  pres("John");
    RobotomyRequestForm     roboto("Henri");
    
    //try to exec some non sign form
    try
    {
        shrub.execute(John);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    //try to exec some non enough righ form
    try
    {
        pres.beSigned(John);
        pres.execute(Henri);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    //no prblm
    try
    {
        shrub.beSigned(John);
        shrub.execute(John);
        pres.beSigned(John);
        pres.execute(John);
        roboto.beSigned(John);
        roboto.execute(John);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    //sign a form from the bureaucrat directly
    try
    {
        John.executeForm(roboto);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
       
    return 0;
}