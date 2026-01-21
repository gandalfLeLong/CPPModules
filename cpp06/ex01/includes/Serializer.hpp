/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 19:25:47 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/10 11:49:46 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iomanip>
#include <iostream>
#include <stdint.h>
#include <string>

typedef struct data_s
{
    int         nb;
    std::string str;
}   Data;

class Serializer
{
    public:

    static  uintptr_t   serialize(Data *ptr);
    static  Data*       deserialize(uintptr_t raw);   

    private:

    Serializer();
    ~Serializer();
    Serializer(const Serializer& copy);

    Serializer& operator=(const Serializer& copy);
};