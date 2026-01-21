/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 19:11:38 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/04 11:10:18 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

class Intern
{
    
public:
    Intern();
    Intern(const Intern& copy);
    ~Intern();

    Intern& operator=(const Intern& copy);

    AForm*  makeForm(const std::string& name, const std::string& target);

    class   InvalidForm : public std::exception
    {
    public:
        virtual const char* what() const throw();
    };
    
private:

    std::string _FormsList[3];
    AForm*  (*f[3])(const std::string& target);
};

AForm*  createRRF(const std::string& target);
AForm*  createPPF(const std::string& target);
AForm*  createSCF(const std::string& target);