/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 11:33:01 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 11:15:57 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

class Form;

class Bureaucrat
{
    
public:
    
    Bureaucrat();
    Bureaucrat(const std::string name, const int grade);
    Bureaucrat(const Bureaucrat&);
    ~Bureaucrat();
    
    Bureaucrat& operator=(const Bureaucrat& copy);

    std::string getName(void) const;
    int         getGrade(void) const;
    void        upGrade(void);
    void        downGrade(void);
    void        signForm(Form& form);

    class GradeTooHighException : public std::exception
    {
    public:
        virtual const char* what() const throw();
    };
    
    class GradeTooLowException : public std::exception
    {
    public:
        virtual const char* what() const throw();
    };
    
private:
    
    const std::string   _Name;
    int                 _Grade;
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& instance);