/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:34:19 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 17:55:11 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"


ShrubberyCreationForm::ShrubberyCreationForm(const std::string target) : AForm("ShrubberyCreationForm", 145, 137)
{
    this->_Target = target;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
    
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& copy) : AForm(copy)
{
    this->_Target = copy._Target;
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& copy)
{
    if (this != &copy)
    {
        AForm::operator=(copy);
        this->_Target = copy._Target;
    }
    return (*this);
}

void    ShrubberyCreationForm::execute(const Bureaucrat& executor) const
{
    if (executor.getGrade() > this->getToExecute())
        throw GradeTooLowException();
    if (this->getSigned() == false)
        throw NotSignedExecption();
    else
    {
        std::stringstream   fileName;
        
        fileName << this->_Target << "_shrubbery";
        
        std::ofstream   outfile(fileName.str().c_str());
        if (!outfile)
        {
            std::cerr << "Error opening the outfile," << std::endl;
            return ;
        }
        outfile << "           /\\ \n" \
            << "          /**\\ \n" \
            << "         /****\\ \n" \
            << "        /******\\ \n" \
            << "           ||"
            << std::endl;
        outfile.close();
    }
}