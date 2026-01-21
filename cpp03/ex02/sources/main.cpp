/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 14:53:19 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 16:35:17 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int main(void)
{
	FragTrap	instance1;
	FragTrap	instance2("instance2");
	
	instance1.attack("instance2");
	instance2.takeDammage(30);
	instance1.takeDammage(101);
	instance1.attack("instance1");
	instance2.beRepaired(5);
	instance2.HighFiveGuys();
}