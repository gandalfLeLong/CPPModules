/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 11:31:30 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/07 12:40:17 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

Contact::Contact ()
{
	return ;
}

Contact::~Contact ()
{
	return ;
}

void	Contact::set_first_name(const std::string str)
{
	this->_first_name = str;
}

void	Contact::set_last_name(const std::string str)
{
	this->_last_name = str;
}

void	Contact::set_surname(const std::string str)
{
	this->_surname = str;
}

void	Contact::set_phone_number(const std::string str)
{
	this->_phone_number = str;
}

void	Contact::set_darkest_secret(const std::string str)
{
	this->_darkest_secret = str;
}

const std::string	Contact::get_first_name() const
{
	return (this->_first_name); 
}

const std::string	Contact::get_last_name() const
{
	return (this->_last_name); 
}

const std::string	Contact::get_surname() const
{
	return (this->_surname); 
}

const std::string	Contact::get_phone_number() const
{
	return (this->_phone_number); 
}

const std::string	Contact::get_darkest_secret() const
{
	return (this->_darkest_secret); 
}
