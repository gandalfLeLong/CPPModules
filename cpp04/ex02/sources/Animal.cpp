/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 13:50:23 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/16 12:52:10 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"


//constructors
Animal::Animal() : _Type("default")
{
	std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(Animal& copy)
{
	std::cout << "Animal copy constructor called" << std::endl;
	*this = copy;
}

Animal::~Animal()
{
	std::cout << "Animal default destructor called" << std::endl;
}

//operators
Animal&	Animal::operator=(const Animal& copy)
{
	std::cout << "Animal copy operator called" << std::endl;
	if (this != &copy)
	{
		this->_Type = copy._Type;
	}
	return (*this);
}

//functions

void	Animal::makeSound(void) const
{
	std::cout << "An animal is making a sound." << std::endl;
}

std::string	Animal::getType(void) const
{
	return (this->_Type);
}