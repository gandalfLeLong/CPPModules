/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:19:04 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 16:25:36 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

# include "ClapTrap.hpp"
# include <string>
# include <iostream>

class FragTrap : public ClapTrap
{
	public :
	
	FragTrap();
	FragTrap(std::string name);
	FragTrap(FragTrap& copy);
	~FragTrap();
	
	FragTrap&	operator=(const FragTrap& copy);

	void	HighFiveGuys(void);	
};

#endif