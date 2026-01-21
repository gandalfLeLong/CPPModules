/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 15:38:06 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/10 13:01:00 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main(void)
{
    Data        data;
    Data        *test;
    uintptr_t   ptr;
    data.nb = 256;
    data.str = "Salut ca va ?";


    ptr = Serializer::serialize(&data);
    test = Serializer::deserialize(ptr);

    std::cout << "data.nb = " << data.nb << std::endl;
    std::cout << "data.str = " << data.str << std::endl;
    std::cout << "test->nb = " << test->nb << std::endl;
    std::cout << "test->str = " << test->str << std::endl;
}