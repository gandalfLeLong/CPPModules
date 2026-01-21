/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 20:21:42 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 12:21:54 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

//Construcors

Fixed::Fixed() : _nb(0)
{
//	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int n)
{
//	std::cout << "Int constructor called" << std::endl;
	this->_nb = n << this->_bits;
}

Fixed::Fixed(const float n)
{
//	std::cout << "Float constructor called" << std::endl;
	this->_nb = static_cast <int>(roundf(n * (1 << this->_bits)));
}

Fixed::Fixed(const Fixed& item)
{
///	std::cout << "Copy constructor called" << std::endl;
	*this = item;;
}

//Destructor

Fixed::~Fixed()
{
//	std::cout << "Destructor called" << std::endl;
}

//Operator surchages

Fixed&	Fixed::operator=(const Fixed& item)
{
//	std::cout << "Copy assignement operator called" << std::endl;
	if (this != &item)
		this->_nb = item.getRawBits();
	return (*this);
}

bool	Fixed::operator==(const Fixed& item)
{
	return (this->_nb == item._nb);
}

bool	Fixed::operator!=(const Fixed& item)
{
	return (this->_nb != item._nb);
}

bool	Fixed::operator<(const Fixed& item)
{
	return (this->_nb < item._nb);
}

bool	Fixed::operator<=(const Fixed& item)
{
	return (this->_nb <= item._nb);
}

bool	Fixed::operator>(const Fixed& item)
{
	return (this->_nb > item._nb);
}

bool	Fixed::operator>=(const Fixed& item)
{
	return (this->_nb >= item._nb);
}

Fixed   Fixed::operator+(const Fixed& item)
{
	return (Fixed(this->toFloat() + item.toFloat()));
}

Fixed   Fixed::operator-(const Fixed& item)
{
	return (Fixed(this->toFloat() - item.toFloat()));
}

Fixed   Fixed::operator*(const Fixed& item)
{
	return (Fixed(this->toFloat() * item.toFloat()));
}

Fixed   Fixed::operator/(const Fixed& item)
{
	return (Fixed(this->toFloat() / item.toFloat()));
}

Fixed   Fixed::operator++(int)
{
	Fixed	tmp(*this);
	this->_nb += 1;
	return (tmp);
}

Fixed   Fixed::operator++(void)
{
	this->_nb += 1;
	return (*this);
}

Fixed   Fixed::operator--(int)
{
	Fixed	tmp(*this);
	this->_nb -=1;
	return (tmp);
}

Fixed   Fixed::operator--(void)
{
	this->_nb -=1;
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

Fixed&	Fixed::min(Fixed& f1, Fixed& f2)
{
	if (f1._nb <= f2._nb)
		return (f1);
	return (f2);

}

const Fixed&	Fixed::min(const Fixed& f1, const Fixed& f2)
{
	if (f1._nb <= f2._nb)
		return (f1);
	return (f2);
}

Fixed&	Fixed::max(Fixed& f1, Fixed& f2)
{
	if (f1._nb >= f2._nb)
		return (f1);
	return (f2);
}

const Fixed&	Fixed::max(const Fixed& f1, const Fixed& f2)
{
	if (f1._nb >= f2._nb)
		return (f1);
	return (f2);
}

//stream operator surchage
std::ostream&   operator<<(std::ostream& out, const Fixed& instance)
{
	out << instance.toFloat();
	return (out);
}
