/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 19:11:18 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/04 11:20:09 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern()
{
    std::cout << "Intern default constructor called" << std::endl;
    this->_FormsList[0] = "presidential pardon";
    this->_FormsList[1] = "robotomy request";
    this->_FormsList[2] = "shrubbery creation";
    this->f[0] = &createPPF;
    this->f[1] = &createRRF;
    this->f[2] = &createSCF;
}

Intern::Intern(const Intern& copy)
{
    *this = copy;
}

Intern& Intern::operator=(const Intern& copy)
{
    if (this != &copy)
    {
        this->_FormsList[0] = copy._FormsList[0]; 
        this->_FormsList[1] = copy._FormsList[1];
        this->_FormsList[2] = copy._FormsList[2];
        this->f[0] = copy.f[0];
        this->f[1] = copy.f[1];
        this->f[2] = copy.f[2];
    }
    return (*this);
}

Intern::~Intern()
{
    std::cout << "Intern destructor called" << std::endl;
}

const char* Intern::InvalidForm::what() const throw()
{
    return ("Error: The form type doesn't exist");
}

AForm* Intern::makeForm(const std::string& type, const std::string& target)
{
    for (int i = 0; i < 3; i++)
    {
        if (type == this->_FormsList[i])
        {
            std::cout << "Intern creates " << type << std::endl;
            return (this->f[i](target));
        }
    }
    throw InvalidForm();
}

AForm*  createRRF(const std::string& target)
{
    return (new RobotomyRequestForm(target));
}

AForm*  createPPF(const std::string& target)
{
    return (new PresidentialPardonForm(target));
}

AForm*  createSCF(const std::string& target)
{
    return (new ShrubberyCreationForm(target));
}