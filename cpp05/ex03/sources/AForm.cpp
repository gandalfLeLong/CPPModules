/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 13:08:01 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 16:22:16 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm() : _Name(""), _GradeToSign(150), _GradeToExecute(150), _Signed(false)
{
    std::cout << "AForm default constructor called." << std::endl;
}

AForm::AForm(const std::string name, const int toSign, const int toExec) : _Name(name), _GradeToSign(toSign), _GradeToExecute(toExec), _Signed(false)
{
    std::cout << "AForm complete constructor called." << std::endl;
    if (this->_GradeToSign < 1 || this->_GradeToExecute < 1)
        throw GradeTooHighException();
    if (this->_GradeToSign > 150 || this->_GradeToExecute > 150)
        throw GradeTooLowException();
}

AForm::~AForm()
{
    std::cout << "AForm destructor called." << std::endl;
}

AForm::AForm(const AForm& copy) : _Name(copy.getName()), _GradeToSign(copy.getToSign()), _GradeToExecute(copy.getToExecute()), _Signed(copy.getSigned())
{
    std::cout << "AForm copy constructor called." << std::endl;
    if (this->_GradeToSign < 1 || this->_GradeToExecute < 1)
        throw GradeTooHighException();
    if (this->_GradeToSign > 150 || this->_GradeToExecute > 150)
        throw GradeTooLowException();
}

AForm&   AForm::operator=(const AForm& copy)
{
    if (this != &copy)
        this->_Signed = copy.getSigned();
    return (*this);
}

std::string  AForm::getName() const
{
    return (this->_Name);
}

int  AForm::getToSign() const
{
    return (this->_GradeToSign);
}

int  AForm::getToExecute() const
{
    return (this->_GradeToExecute);
}

bool AForm::getSigned() const
{
    return (this->_Signed);
}

void        AForm::beSigned(const Bureaucrat& signer)
{
    if (signer.getGrade() > this->_GradeToSign)
        throw GradeTooLowException();
    else
    {
        this->_Signed = true;
        std::cout << signer.getName() << " signed " << this->_Name << std::endl;
    }
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return ("Grade is too low !");
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return ("Grade is too high !");
}

const char* AForm::NotSignedExecption::what() const throw()
{
    return ("The form is not signed !");
}

std::ostream&   operator<<(std::ostream& os, const AForm& instance)
{
    os << instance.getName() << " form require " << instance.getToSign() << " to besigned and " << instance.getToExecute() << " to be executed." << std::endl;
    if (instance.getSigned())
        os << "The form is signed.";
    else
        os << "The form isn't signed.";
    return (os);
}