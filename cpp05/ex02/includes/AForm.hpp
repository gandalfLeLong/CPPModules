/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 14:51:17 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 17:41:42 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include "Bureaucrat.hpp"

class AForm
{
public:
    AForm();
    AForm(const std::string name, const int toSign, const int toExec);
    virtual ~AForm();
    AForm(const AForm& copy);
    
    AForm&   operator=(const AForm& copy);

    std::string getName() const;
    int         getToSign() const;
    int         getToExecute() const;
    bool        getSigned() const;
    void        beSigned(const Bureaucrat& signer);
    virtual void    execute(const Bureaucrat& executor) const = 0;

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

    class NotSignedExecption : public std::exception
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

std::ostream&  operator<<(std::ostream& os, const AForm& instance);