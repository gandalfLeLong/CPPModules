/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 21:21:31 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/16 12:59:32 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONG_ANIMAL_HPP
# define WRONG_ANIMAL_HPP

# include <iostream>
# include <string>

class	WrongAnimal
{
	public:
	//constructors
	WrongAnimal();
	WrongAnimal(WrongAnimal& copy);
	virtual ~WrongAnimal();
	
	//operators
	WrongAnimal&	operator=(const WrongAnimal& copy);
	
	//functions
	void	makeSound(void) const;
	std::string	getType(void) const;
	//variables
	protected:
	std::string		_Type;
};

#endif