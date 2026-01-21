/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 14:25:34 by cmathot           #+#    #+#             */
/*   Updated: 2025/04/21 11:39:02 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
    std::string     filePath;
    BitcoinExchange exchange;
    
    if (ac != 2)
    {
        std::cout << "Error: Wrong number of arguments (Expected 1)." << std::endl;
        return (-1);
    }
    filePath = av[1];
    if (exchange.openFile(filePath))
    {
        std::cout << "Error: Couldn't open one of the files." << std::endl;
        return (-1);
    }
    if (exchange.parseCSV())
    {
        std::cout << "Error: CSV file corrupted." << std::endl;
        return (-1);
    }
    exchange.printRes();
}