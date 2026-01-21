/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 13:41:23 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 15:40:22 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <iostream>
# include <string>

class	ClapTrap
{
	public:
	//constructors
	ClapTrap();
	ClapTrap(std::string name);
	ClapTrap(ClapTrap& copy);
	~ClapTrap();
	//operators
	ClapTrap&	operator=(const ClapTrap& copy);
	
	//functions
	void	attack(const std::string& target);
	void	takeDammage(unsigned int amount);
	void	beRepaired(unsigned int amount);

	protected:
	std::string		_Name;
	unsigned int	_HitPoints;
	unsigned int	_EnergyPoints;
	unsigned int	_AttackDamage;			
};

#endif