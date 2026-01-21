/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:29:20 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/17 10:58:31 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

//constructors
Cat::Cat() : Animal()
{
	this->_Type = "Cat";
	std::cout << "Cat default constructor called" << std::endl;
}

Cat::Cat(Cat& copy) : Animal(copy)
{
	std::cout << "Cat copy constructor called" << std::endl;
	*this = copy;
}

Cat::~Cat()
{
	std::cout << "Cat default destructor called" << std::endl;
}

//operators
Cat&	Cat::operator=(const Cat& copy)
{
	std::cout << "Cat copy operator called" << std::endl;
	if (this != &copy)
	{
		this->_Type = copy._Type;
	}
	return (*this);
}

//functions

void	Cat::makeSound(void) const
{
	std::cout << "Meow." << std::endl;
}