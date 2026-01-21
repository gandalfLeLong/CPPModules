/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:25:48 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/03 17:42:52 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

class RobotomyRequestForm : public AForm
{
public:

    RobotomyRequestForm(const std::string target);
    RobotomyRequestForm(const RobotomyRequestForm& copy);
    virtual ~RobotomyRequestForm();

    RobotomyRequestForm& operator=(const RobotomyRequestForm& copy);

    void    execute(const Bureaucrat& executor) const;
    
private:
    
    std::string _Target;
};