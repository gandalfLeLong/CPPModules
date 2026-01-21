/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 21:19:24 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/17 15:03:36 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"
# include <string>
# include <iostream>

class Dog : public Animal
{
	public :
	
	Dog();
	Dog(Dog& copy);
	~Dog();
	
	Dog&	operator=(const Dog& copy);
	
	void	makeSound(void) const;

	private:
	Brain*	_Brain;
};

#endif