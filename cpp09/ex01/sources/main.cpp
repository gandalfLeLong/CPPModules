/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/12 10:58:50 by cmathot           #+#    #+#             */
/*   Updated: 2025/03/12 13:45:43 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

std::string joinArgs(int ac, char **av)
{
    std::string buffer;

    for (int i = 1; i < ac; i++)
    {
        buffer += av[i];
        buffer += " ";
    }
    return (buffer);
}

int main(int ac, char **av)
{
    RPN         stack;
    std::string args;

    if (ac == 1)
    {
        std::cout << "Error: Please add arguments" << std::endl;
        return (-1);
    }
    args = joinArgs(ac, av);
    stack.addArgsToStack(args);
}