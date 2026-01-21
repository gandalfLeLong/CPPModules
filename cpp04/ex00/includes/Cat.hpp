/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:19:04 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/16 12:56:30 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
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
};

#endif