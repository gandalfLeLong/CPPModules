/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 13:08:01 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 11:19:22 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form() : _Name(""), _GradeToSign(150), _GradeToExecute(150), _Signed(false)
{
    std::cout << "Form default constructor called." << std::endl;

}

Form::Form(const std::string name, const int toSign, const int toExec) : _Name(name), _GradeToSign(toSign), _GradeToExecute(toExec), _Signed(false)
{
    std::cout << "Form complete constructor called." << std::endl;
    if (this->_GradeToSign < 1 || this->_GradeToExecute < 1)
        throw GradeTooHighException();
    if (this->_GradeToSign > 150 || this->_GradeToExecute > 150)
        throw GradeTooLowException();
}

Form::~Form()
{
    std::cout << "Form destructor called." << std::endl;
}

Form::Form(const Form& copy) : _Name(copy.getName()), _GradeToSign(copy.getToSign()), _GradeToExecute(copy.getToExecute()), _Signed(copy.getSigned())
{
    std::cout << "Form copy constructor called." << std::endl;
    if (this->_GradeToSign < 1 || this->_GradeToExecute < 1)
        throw GradeTooHighException();
    if (this->_GradeToSign > 150 || this->_GradeToExecute > 150)
        throw GradeTooLowException();
}

Form&   Form::operator=(const Form& copy)
{
    if (this != &copy)
        this->_Signed = copy.getSigned();
    return (*this);
}

std::string  Form::getName() const
{
    return (this->_Name);
}

int  Form::getToSign() const
{
    return (this->_GradeToSign);
}

int  Form::getToExecute() const
{
    return (this->_GradeToExecute);
}

bool Form::getSigned() const
{
    return (this->_Signed);
}

void        Form::beSigned(const Bureaucrat& signer)
{
    if (signer.getGrade() > this->_GradeToSign)
        throw GradeTooLowException();
    else
    {
        this->_Signed = true;
        std::cout << signer.getName() << " signed " << this->_Name << std::endl;
    }
}

const char* Form::GradeTooLowException::what() const throw()
{
    return ("Grade is too low !");
}

const char* Form::GradeTooHighException::what() const throw()
{
    return ("Grade is too high !");
}

std::ostream&   operator<<(std::ostream& os, const Form& instance)
{
    os << instance.getName() << " form require " << instance.getToSign() << " to besigned and " << instance.getToExecute() << " to be executed." << std::endl;
    if (instance.getSigned())
        os << "The form is signed.";
    else
        os << "The form isn't signed.";
    return (os);
}