/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 21:18:19 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 12:19:35 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main(void)
{
	Fixed 	a(12.125f);
	Fixed 	b(18);
	Fixed	c(42.42f);
	
	std::cout << "a :" << a << std::endl;
	std::cout << "b :" << b << std::endl;
	std::cout << "c :" << c << std::endl;
	
	std::cout << "++a :" << ++a << std::endl;
	std::cout << "++b :" << ++b << std::endl;

	std::cout << "a++ :" << a++ << std::endl;
	std::cout << "b++ :" << b++ << std::endl;
	
	std::cout << "a :" << a << std::endl;
	std::cout << "b :" << b << std::endl;
	
	std::cout << "Is a == b :" << (a == b) << std::endl;
	std::cout << "Is a != b :" << (a != b) << std::endl;
	std::cout << "Is a <= b :" << (a <= b) << std::endl;
	std::cout << "Is a >= b :" << (a >= b) << std::endl;
	std::cout << "Is a < b :" << (a < b) << std::endl;
	std::cout << "Is a > b :" << (a > b) << std::endl;
	
	std::cout << "a + b = " << (a + b) << std::endl;
	std::cout << "a - c = " << (a - c) << std::endl;
	std::cout << "a * b = " << (a * b) << std::endl;
	std::cout << "c / a = " << (c / a) << std::endl;

	std::cout << "a :" << a << std::endl;
	std::cout << "b :" << b << std::endl;
	std::cout << "c :" << c << std::endl;
	
	std::cout << "Max between a b "<< Fixed::max( a, b ) << std::endl;
	std::cout << "Min between a b "<< Fixed::min( a, b ) << std::endl;
	return 0;
}
