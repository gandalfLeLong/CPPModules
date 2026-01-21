/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:29:20 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/17 12:21:48 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"


//constructors
ScavTrap::ScavTrap() : ClapTrap()
{
	std::cout << "Scav Trap default constructor called" << std::endl;
	this->_HitPoints = 100;
	this->_EnergyPoints = 50;
	this->_AttackDamage = 20;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	std::cout << "Scav Trap name constructor called" << std::endl;
	this->_HitPoints = 100;
	this->_EnergyPoints = 50;
	this->_AttackDamage = 20;
}

ScavTrap::ScavTrap(ScavTrap& copy) : ClapTrap(copy)
{
	std::cout << "Scav Trap copy constructor called" << std::endl;
	*this = copy;
}

ScavTrap::~ScavTrap()
{
	std::cout << "Scav Trap default destructor called" << std::endl;
}

//operators
ScavTrap&	ScavTrap::operator=(const ScavTrap& copy)
{
	std::cout << "Scav Trap copy operator called" << std::endl;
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

void	ScavTrap::attack(const std::string& target)
{
	if (this->_EnergyPoints <= 0)
		std::cout << "ScavTrap " << this->_Name << " can not attack cause he has no energy left." << std::endl;
	else if (this->_HitPoints <= 0)
		std::cout << "ScavTrap " << this->_Name << " can not attack cause he has no life left." << std::endl;
	else
	{
		std::cout << "ScavTrap " << this->_Name << " attacks " << target << " causing " << this->_AttackDamage << " dammage." << std::endl;
		this->_EnergyPoints--;
	}
}

void	ScavTrap::guardGate(void)
{
	std::cout << "ScavTrap " << this->_Name << " is now in Gate Keeper mode." << std::endl;
}