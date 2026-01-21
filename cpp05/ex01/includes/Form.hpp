/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 14:51:17 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 11:16:54 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include "Bureaucrat.hpp"

class Form
{
public:
    Form();
    Form(const std::string name, const int toSign, const int toExec);
    ~Form();
    Form(const Form& copy);
    
    Form&   operator=(const Form& copy);

    std::string getName() const;
    int         getToSign() const;
    int         getToExecute() const;
    bool        getSigned() const;
    void        beSigned(const Bureaucrat& signer);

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
    const int           _GradeToSign;
    const int           _GradeToExecute;
    bool                _Signed;
};

std::ostream&  operator<<(std::ostream& os, const Form& instance);