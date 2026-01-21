/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 13:50:23 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 15:13:23 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"


//constructors
ClapTrap::ClapTrap() : _Name("default"), _HitPoints(10), _EnergyPoints(10), _AttackDamage(0)
{
	std::cout << "Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _Name(name), _HitPoints(10), _EnergyPoints(10), _AttackDamage(0)
{
	std::cout << "Name constructor called" << std::endl;
}

ClapTrap::ClapTrap(ClapTrap& copy)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = copy;
}

ClapTrap::~ClapTrap()
{
	std::cout << "Default destructor called" << std::endl;
}

//operators
ClapTrap&	ClapTrap::operator=(const ClapTrap& copy)
{
	std::cout << "Copy operator called" << std::endl;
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

void	ClapTrap::attack(const std::string& target)
{
	if (this->_EnergyPoints <= 0)
		std::cout << this->_Name << " can not attack cause he has no energy left." << std::endl;
	else if (this->_HitPoints <= 0)
		std::cout << this->_Name << " can not attack cause he has no life left." << std::endl;
	else
	{
		std::cout << this->_Name << " attacks " << target << " causing " << this->_AttackDamage << " dammage." << std::endl;
		this->_EnergyPoints--;
	}
}

void	ClapTrap::takeDammage(unsigned int amount)
{
	if (this->_HitPoints <= 0)
		std::cout << this->_Name << " is already dead. Show a bit of mercy." << std::endl;
	else
	{
		if ((int)this->_HitPoints - (int)amount <= 0)
			this->_HitPoints = 0;
		else
			this->_HitPoints -= amount;
		std::cout << this->_Name << " took " << amount << " damage." << std::endl;
	}
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_EnergyPoints <= 0)
		std::cout << this->_Name << " can not repair himself cause he has no energy left." << std::endl;
	else
	{
		std::cout << this->_Name << " repaires himself of " << amount << " hit points." << std::endl; 
		this->_EnergyPoints--;
		this->_HitPoints += amount;
	}
}