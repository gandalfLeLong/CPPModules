/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:29:20 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/20 12:05:11 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

//constructors
Cat::Cat() : Animal()
{
	std::cout << "Cat default constructor called" << std::endl;
	this->_Type = "Cat";
	this->_Brain = new Brain();
}

Cat::Cat(Cat& copy) : Animal(copy)
{
	std::cout << "Cat copy constructor called" << std::endl;
	this->_Brain = NULL;
	*this = copy;
}

Cat::~Cat()
{
	std::cout << "Cat default destructor called" << std::endl;
	delete this->_Brain;
}

//operators
Cat&	Cat::operator=(const Cat& copy)
{
	std::cout << "Cat copy operator called" << std::endl;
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

void	Cat::makeSound(void) const
{
	std::cout << "Meow." << std::endl;
}