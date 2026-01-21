/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 12:11:25 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/04 13:12:33 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cout << "Error: Wrong numbers of arguments: 1 expected." << std::endl;
    }
    else
    {
        ScalarConverter::convert(av[1]);
    }
    return (0);
}