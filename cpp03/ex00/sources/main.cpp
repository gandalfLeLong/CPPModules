/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 14:53:19 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 15:13:34 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main(void)
{
	ClapTrap	instance1;
	ClapTrap	instance2("instance2");
	
	instance1.attack("instance2");
	instance2.takeDammage(0);
	
	for (int i = 0; i < 10; i++)
	{
		instance1.attack("instance2");
		instance2.takeDammage(0);
	}
	
	instance2.takeDammage(11);
	instance2.attack("instance1");
	instance2.beRepaired(5);
}