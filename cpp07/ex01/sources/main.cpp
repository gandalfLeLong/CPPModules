/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 14:22:42 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/17 12:57:28 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void    printIntArray(int *array)
{
    std::cout << "Int array = ";
    for (int i = 0; i < 10; i++)
        std::cout << array[i] << ", ";
    std::cout << std::endl;
}

void    printCharArray(char *array)
{
    std::cout << "Char array = ";
    for (int i = 0; i < 10; i++)
        std::cout << array[i] << ", ";
    std::cout << std::endl;
}

int main()
{
    int     arrayI[10] = {0, 1, 2 , 3, 4, 5, 6, 7, 8, 9};
    char    arrayC[10] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j'};

    printIntArray(arrayI);
    printCharArray(arrayC);
    
    iter(arrayI, 10, function<int>);
    iter(arrayC, 10, function<char>);

    printIntArray(arrayI);
    printCharArray(arrayC);
}