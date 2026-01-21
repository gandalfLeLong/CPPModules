/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:19:04 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 15:42:37 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include "ClapTrap.hpp"
# include <string>
# include <iostream>

class ScavTrap : public ClapTrap
{
	public :
	
	ScavTrap();
	ScavTrap(std::string name);
	ScavTrap(ScavTrap& copy);
	~ScavTrap();
	
	ScavTrap&	operator=(const ScavTrap& copy);

	void	attack(const std::string& target);
	void	guardGate(void);	
};

#endif