/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 11:30:08 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/07 12:41:02 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <iomanip>
# include <iostream>
# include <string>
# include <cstdlib>

class PhoneBook
{
public:

	PhoneBook(void);
	~PhoneBook(void);

	void	search();
	void	print_book();
	void	print_contact(int index);
	void	add_contact();
	int	valid_input(std::string str, int flag_num);
	int	valid_contact(std::string str);
	std::string	parse_input(std::string str, int flag);
	std::string	format_string(std::string);

private:

	Contact	_contacts[8];
	int	_index;
	int	_contact_index;
};

#endif
