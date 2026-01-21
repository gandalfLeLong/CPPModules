/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 11:30:42 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/07 12:41:36 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_H
# define CONTACT_H

# include <iomanip>
# include <iostream>
# include <string>

class Contact {

public:

	Contact( void );
	~Contact( void );

	void			set_first_name(const std::string str);
	void			set_last_name(const std::string str);
	void			set_surname(const std::string str);
	void			set_phone_number(const std::string str);
	void			set_darkest_secret(const std::string str);
	const std::string	get_first_name() const;
	const std::string	get_last_name() const;
	const std::string	get_surname() const;
	const std::string	get_phone_number() const;
	const std::string	get_darkest_secret() const;

private:

	std::string	_first_name;
	std::string	_last_name;
	std::string	_surname;
	std::string	_phone_number;
	std::string	_darkest_secret;
};

# endif
