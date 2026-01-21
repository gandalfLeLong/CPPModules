/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 21:19:24 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/16 12:57:27 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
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
};

#endif