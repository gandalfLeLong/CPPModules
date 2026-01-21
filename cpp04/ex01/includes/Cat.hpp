/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:19:04 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/17 15:02:32 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"
# include <string>
# include <iostream>

class Cat : public Animal
{
	public :
	
	Cat();
	Cat(Cat& copy);
	~Cat();
	
	Cat&	operator=(const Cat& copy);
	
	void	makeSound(void) const;

	private:
	Brain*	_Brain;
};

#endif