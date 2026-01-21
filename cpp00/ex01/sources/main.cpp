/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 11:30:59 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/07 15:42:55 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

void	print_menu(void)
{
	std::cout << "PLEASE SELECT ADD, SEARCH OR EXIT : " ;
}

int	main(void)
{
	std::string	buffer;
	PhoneBook	instance;

	while (1)
	{
		print_menu();
		std::getline(std::cin, buffer);
		if (std::cin.eof())
			exit(1);
		std::cout << std::endl ;
		if (buffer == "ADD")
			instance.add_contact();
		else if (buffer == "SEARCH")
			instance.search();
		else if (buffer == "EXIT")
			break;
		else
			std::cout << "Wrong input, please use ADD, SEARCH or EXIT" << std::endl;
	}
	return (0);
}
