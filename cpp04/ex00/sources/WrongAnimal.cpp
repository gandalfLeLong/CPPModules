/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 21:22:46 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/16 13:00:18 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"


//constructors
WrongAnimal::WrongAnimal() : _Type("default")
{
	std::cout << "WrongAnimal default constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(WrongAnimal& copy)
{
	std::cout << "WrongAnimal copy constructor called" << std::endl;
	*this = copy;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal default destructor called" << std::endl;
}

//operators
WrongAnimal&	WrongAnimal::operator=(const WrongAnimal& copy)
{
	std::cout << "WrongAnimal copy operator called" << std::endl;
	if (this != &copy)
	{
		this->_Type = copy._Type;
	}
	return (*this);
}

//functions

void	WrongAnimal::makeSound(void) const
{
	std::cout << "An animal is making the wrong sound" << std::endl;
}

std::string	WrongAnimal::getType(void) const
{
	return (this->_Type);
}