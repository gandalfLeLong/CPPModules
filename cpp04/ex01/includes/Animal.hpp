/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 13:41:23 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/16 12:51:19 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <iostream>
# include <string>

class	Animal
{
	public:
	//constructors
	Animal();
	Animal(Animal& copy);
	virtual ~Animal();
	
	//operators
	Animal&	operator=(const Animal& copy);
	
	//functions
	virtual void	makeSound(void) const;
	std::string		getType(void) const;
	//variables
	protected:
	std::string		_Type;
};

#endif