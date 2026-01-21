/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:26:45 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 17:42:11 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

unsigned int global = 0;

RobotomyRequestForm::RobotomyRequestForm(const std::string target) : AForm("RobotomyRequestForm", 72, 45)
{
    this->_Target = target;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& copy) : AForm(copy)
{
    this->_Target = copy._Target;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& copy)
{
    if (this != &copy)
    {
        AForm::operator=(copy);
        this->_Target = copy._Target;
    }
    return (*this);
}

void    RobotomyRequestForm::execute(const Bureaucrat& executor) const 
{
    if (executor.getGrade() > this->getToExecute())
        throw GradeTooLowException();
    if (this->getSigned() == false)
        throw NotSignedExecption();
    else
    {
        std::cout << "Some drilling noises." << std::endl;
        if (global % 2 == 0)
            std::cout << this->_Target << " has been robotomyzed." << std::endl;
        else
            std::cout << "The Robotomy has failed." << std::endl;
        global++;
    }
}