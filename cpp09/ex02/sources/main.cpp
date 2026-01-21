/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 12:09:35 by cmathot           #+#    #+#             */
/*   Updated: 2025/04/04 15:07:03 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int main(int ac, char **av)
{
    PmergeMe    instance;
    
    if (ac == 1)
    {
        std::cout << "Error: Please enter arguments." << std::endl;
        return (-1);
    }
    if (instance.checkArgsValid(ac, av) == false)
        return (-1);
    instance.fillData(ac, av);
    std::cout << "Before : ";
    instance.printVec();
    instance.sortVec(instance.vec);
    std::cout << "After : ";
    instance.printVec();
    instance.sortDeq(instance.deq);
    instance.printRes();
}