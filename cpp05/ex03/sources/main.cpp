/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 14:34:35 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/04 11:16:23 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Intern.hpp"

int main()
{
    Bureaucrat  George("George", 1);
    Intern      Damian;
    AForm*      Form;

    //Invalid Form
    try
    {
        Form = Damian.makeForm("InvalidForm", "Target");
        Form->beSigned(George);
        Form->execute(George);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    //ShrubberyForm
    try
    {
        Form = Damian.makeForm("shrubbery creation", "Target");
        Form->beSigned(George);
        Form->execute(George);
        delete Form;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    //RobotomyRequest
    try
    {
        Form = Damian.makeForm("robotomy request", "Target");
        Form->beSigned(George);
        Form->execute(George);
        delete Form;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    //Presidential Pardin
    try
    {
        Form = Damian.makeForm("presidential pardon", "Target");
        Form->beSigned(George);
        Form->execute(George);
        delete Form;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}