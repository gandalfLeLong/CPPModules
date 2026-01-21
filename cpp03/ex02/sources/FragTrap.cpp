/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:29:20 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/17 12:24:39 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

//constructors
FragTrap::FragTrap() : ClapTrap()
{
	std::cout << "Frag Trap default constructor called" << std::endl;
	this->_HitPoints = 100;
	this->_EnergyPoints = 100;
	this->_AttackDamage = 30;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	std::cout << "Frag Trap name constructor called" << std::endl;
	this->_HitPoints = 100;
	this->_EnergyPoints = 100;
	this->_AttackDamage = 30;
}

FragTrap::FragTrap(FragTrap& copy) : ClapTrap(copy)
{
	std::cout << "Frag Trap copy constructor called" << std::endl;
	*this = copy;
}

FragTrap::~FragTrap()
{
	std::cout << "Frag Trap default destructor called" << std::endl;
}

//operators
FragTrap&	FragTrap::operator=(const FragTrap& copy)
{
	std::cout << "Frag Trap copy operator called" << std::endl;
	if (this != &copy)
	{
		this->_Name = copy._Name;
		this->_HitPoints = copy._HitPoints;
		this->_EnergyPoints = copy._EnergyPoints;
		this->_AttackDamage = copy._AttackDamage;
	}
	return (*this);
}

//functions

void	FragTrap::HighFiveGuys(void)
{
	std::cout << this->_Name << " : anybody wanna high five guys ?" << std::endl;
}