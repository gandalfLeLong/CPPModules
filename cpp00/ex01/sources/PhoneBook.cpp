/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 11:31:17 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/07 15:44:04 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
	this->_index = 0;
	this->_contact_index = 0;
	return ;
}

PhoneBook::~PhoneBook()
{
	return ;
}


void	PhoneBook::search()
{
	int index;
	std::string	buffer;

	this->print_book();
	if (this->_index == 0)
		return ;
	do
	{
		std::cout << "SELECT THE CONTACT : ";
		std::getline(std::cin, buffer);
		if (std::cin.eof())
			exit(1);
	} while (this->valid_contact(buffer));
	index = std::atoi(buffer.c_str());
	this->print_contact(index);
}

void	PhoneBook::print_book()
{
	int i = 0;
	std::cout
		<< "\n"
		<< std::setw(10) << "Index" << "|"
		<< std::setw(10) << "First_name" << "|"
		<< std::setw(10) << "Last_name"  << "|"
		<< std::setw(10) << "Surname" << "|"
		<< std::endl;
	while (i < this->_index)
	{	
		std::cout
			<< std::setw(10) << i << "|"
			<< std::setw(10) << this->format_string(_contacts[i].get_first_name()) << "|"
			<< std::setw(10) << this->format_string(_contacts[i].get_last_name()) << "|"
			<< std::setw(10) << this->format_string(_contacts[i].get_surname()) << "|"
			<< std::endl;
		i++;
	}
	std::cout << std::endl;
	return ;
}

void	PhoneBook::print_contact(int index)
{
	std::cout << std::endl;
	std::cout << "First name : " << this->_contacts[index].get_first_name() << std::endl;
	std::cout << "Last name : " << this->_contacts[index].get_last_name() << std::endl;
	std::cout << "Surname : " << this->_contacts[index].get_surname() << std::endl;
	std::cout << "Phonenumber : " << this->_contacts[index].get_phone_number() << std::endl;
	std::cout << "Darkest secret : " << this->_contacts[index].get_darkest_secret() << std::endl;
	std::cout << std::endl;
	return ;
}

void	PhoneBook::add_contact()
{
	if (this->_contact_index == 8)
		this->_contact_index = 0;
	std::cout << std::endl;
	this->_contacts[this->_contact_index].set_first_name(this->parse_input("First Name", 0));
	this->_contacts[this->_contact_index].set_last_name(this->parse_input("Last Name", 0));
	this->_contacts[this->_contact_index].set_surname(this->parse_input("Surname", 0));
	this->_contacts[this->_contact_index].set_phone_number(this->parse_input("Phonenumber", 1));
	this->_contacts[this->_contact_index].set_darkest_secret(this->parse_input("Darkest secret", 0));
	this->_contact_index++;
	std::cout << std::endl;
	if (this->_index != 8)
		this->_index++;
	return ;
}

std::string	PhoneBook::parse_input(std::string str, int flag)
{
	std::string	buffer;
	if (flag)
	{
		do
		{
			std::cout << str << " : " ;
			std::getline(std::cin, buffer);
			if (std::cin.eof())
				exit(1);
		} while (!this->valid_input(buffer, 1));
	}
	else
	{
		do
		{
			std::cout << str << " : " ;
			std::getline(std::cin, buffer);
			if (std::cin.eof())
				exit(1);
		} while (!this->valid_input(buffer, 0));
	}
	return (buffer);
}

std::string	PhoneBook::format_string(std::string str)
{
	if (str.size() > 10)
	{
		return (str.substr(0, 9) + ".");
	}
	return (str);
}

int	PhoneBook::valid_input(std::string str, int flag_num)
{
	int i = 0;
	if (str.empty())
		return (0);
	if (str.size() > 256)
		return (0);
	if (flag_num)
	{
		while (str[i])
		{
			if (!isxdigit(str[i]))
				return (0);
			i++;
		}
	}
	return (1);
}

int	PhoneBook::valid_contact(std::string str)
{	
	int res = std::atoi(str.c_str());
	
	if (str.size() != 1)
		return (1);
	if (res < 0 || res > this->_index - 1)
		return (1);
	return (0);
}