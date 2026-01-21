/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 13:41:23 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/17 16:44:32 by cmathot          ###   ########.fr       */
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
	virtual void	makeSound(void) const = 0;
	std::string		getType(void) const;
	//variables
	protected:
	std::string		_Type;
};

#endif