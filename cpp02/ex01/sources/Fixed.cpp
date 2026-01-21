/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 20:21:42 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 10:56:02 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

//Construcors

Fixed::Fixed() : _nb(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int n)
{
	std::cout << "Int constructor called" << std::endl;
	this->_nb = n << this->_bits;
}

Fixed::Fixed(const float n)
{
	std::cout << "Float constructor called" << std::endl;
	this->_nb = static_cast <int>(roundf(n * (1 << this->_bits)));
}

Fixed::Fixed(const Fixed& item)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = item;;
}

//Destructor

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

//Operator surchages

Fixed&	Fixed::operator=(const Fixed& item)
{
	std::cout << "Copy assignement operator called" << std::endl;
	if (this != &item)
		this->_nb = item.getRawBits();
	return (*this);
}

//Members functions

int		Fixed::getRawBits(void) const
{
	return (this->_nb);
}

void	Fixed::setRawBits(int const raw)
{
	this->_nb = raw;
}

float	Fixed::toFloat(void) const
{
	return static_cast<float>(this->_nb) / (1 << this->_bits);
}

int		Fixed::toInt(void) const
{
	return this->_nb >> this->_bits;
}

std::ostream&   operator<<(std::ostream& out, const Fixed& instance)
{
	out << instance.toFloat();
	return (out);
}
