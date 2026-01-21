/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 21:25:11 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/17 11:00:03 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONG_CAT_HPP
# define WRONG_CAT_HPP

# include "WrongAnimal.hpp"
# include <string>
# include <iostream>

class WrongCat : public WrongAnimal
{
	public :
	
	WrongCat();
	WrongCat(WrongCat& copy);
	~WrongCat();
	
	WrongCat&	operator=(const WrongCat& copy);
	
	void	makeSound(void) const;
};

#endif