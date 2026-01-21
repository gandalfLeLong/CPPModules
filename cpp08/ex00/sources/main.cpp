/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 14:07:44 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/27 12:29:48 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

int main()
{
    std::vector<int>    vector;
    std::deque<int>     deque;
    std::list<int>      list;

    for (int i = 0; i < 10; i++)
    {
        vector.push_back(i);
        deque.push_back(i);
        list.push_back(i);
    }
    std::vector<int>::iterator res = easyfind(vector, 4);
    std::cout << "res = " << *res << std::endl;
    res = easyfind(vector, 58);
    std::cout << "res = " << *res << std::endl;
    std::deque<int>::iterator res1 = easyfind(deque, 7);
    std::cout << "res = " << *res1 << std::endl; 
    std::list<int>::iterator res2 = easyfind(list, 8);
    std::cout << "res = " << *res2 << std::endl;
}