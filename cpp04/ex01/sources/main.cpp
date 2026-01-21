/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 14:53:19 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/20 12:02:39 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "Cat.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main(void)
{
	
	int		size_array = 4;
	Animal*	animal_array[size_array];
	
	for (int i = 0; i < size_array; i++)
	{
		if (i < size_array / 2)
			animal_array[i] = new Dog();
		else
			animal_array[i] = new Cat();
	}
	for (int i = 0; i < size_array; i++)
		delete animal_array[i];
	/*
	Dog basic;
	{
		Dog tmp = basic;
	}
	std::cout << "Coucou." << std::endl; 
	*/
}