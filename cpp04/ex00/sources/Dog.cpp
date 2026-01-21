/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 21:20:00 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/17 10:59:13 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

//constructors
Dog::Dog() : Animal()
{
	this->_Type = "Dog";
	std::cout << "Dog default constructor called" << std::endl;
}

Dog::Dog(Dog& copy) : Animal(copy)
{
	std::cout << "Dog copy constructor called" << std::endl;
	*this = copy;
}

Dog::~Dog()
{
	std::cout << "Dog default destructor called" << std::endl;
}

//operators
Dog&	Dog::operator=(const Dog& copy)
{
	std::cout << "Dog copy operator called" << std::endl;
	if (this != &copy)
	{
		this->_Type = copy._Type;
	}
	return (*this);
}

//functions

void	Dog::makeSound(void) const
{
	std::cout << "Woof." << std::endl;
}