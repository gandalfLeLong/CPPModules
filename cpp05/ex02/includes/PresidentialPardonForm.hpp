/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 11:38:31 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 17:42:37 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
public:

    PresidentialPardonForm(const std::string target);
    PresidentialPardonForm(const PresidentialPardonForm& copy);
    virtual ~PresidentialPardonForm();

    PresidentialPardonForm& operator=(const PresidentialPardonForm& copy);

    void    execute(const Bureaucrat& executor) const;
    
private:
    
    std::string _Target;
};