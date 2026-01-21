/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 21:20:00 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/20 12:00:54 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

//constructors
Dog::Dog() : Animal()
{
	std::cout << "Dog default constructor called" << std::endl;
	this->_Type = "Dog";
	this->_Brain = new Brain();	
}

Dog::Dog(Dog& copy) : Animal(copy)
{
	std::cout << "Dog copy constructor called" << std::endl;
	this->_Brain = NULL;
	*this = copy;
}

Dog::~Dog()
{
	std::cout << "Dog default destructor called" << std::endl;
	delete this->_Brain;
}

//operators
Dog&	Dog::operator=(const Dog& copy)
{
	std::cout << "Dog copy operator called" << std::endl;
	if (this != &copy)
	{
		this->_Type = copy._Type;
		if (this->_Brain != NULL)
			delete this->_Brain;
		this->_Brain = new Brain;
		*this->_Brain = *copy._Brain;
	}
	return (*this);
}

//functions

void	Dog::makeSound(void) const
{
	std::cout << "Woof." << std::endl;
}