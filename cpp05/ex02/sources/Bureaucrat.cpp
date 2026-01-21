/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 14:35:31 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 17:43:58 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat() : _Name(""), _Grade(150)
{
    std::cout << "Bureaucrat default constructor called." << std::endl;
}

Bureaucrat::Bureaucrat(const std::string name, const int grade) : _Name(name), _Grade(grade)
{
    std::cout << "Bureaucrat complete constructor called." << std::endl;
    if (this->_Grade > 150)
        throw GradeTooLowException();
    if (this->_Grade < 1)
        throw GradeTooHighException();
}

Bureaucrat::~Bureaucrat()
{
    std::cout << "Bureaucrat destructor called." << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat& copy) : _Name(copy.getName())
{
    std::cout << "Bureaucrat copy constructor called." << std::endl;
    *this = copy;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& copy)
{
    std::cout << "Bureaucrat copy operator called" << std::endl;
    if (this != &copy)
        this->_Grade = copy._Grade;
    return (*this);
}

std::string Bureaucrat::getName() const
{
    return (this->_Name);
}

int         Bureaucrat::getGrade() const
{
    return (this->_Grade);
}

void    Bureaucrat::upGrade()
{
    if (this->_Grade == 1)
        throw GradeTooHighException();
    this->_Grade--;
}

void    Bureaucrat::downGrade()
{
    if (this->_Grade == 150)
        throw GradeTooLowException();
    this->_Grade++;
}

void    Bureaucrat::signForm(AForm& form)
{
    try
    {
        form.beSigned(*this);
    }
    catch(const std::exception& e)
    {
        std::cout << this->_Name << " couldn't sign " << form.getName() << "beacause his grade is too low." << std::endl;
    }
}

void    Bureaucrat::executeForm(const AForm& form)
{
    try
    {
        form.execute(*this);
        std::cout << this->_Name <<  " executed " << form.getName() << std::endl; 
    }
    catch(const std::exception& e)
    {
        std::cerr << this->_Name << " could not execute" << form.getName() << '\n';
        std::cerr << e.what() << '\n';
    }
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return ("Grade is too low !");
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return ("Grade is too high !");
}

std::ostream&   operator<<(std::ostream& os, const Bureaucrat& instance)
{
    os << instance.getName() << ", bureaucrat grade " << instance.getGrade() << ".";
    return (os);
}