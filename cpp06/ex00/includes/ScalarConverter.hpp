/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 12:11:13 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/06 19:11:01 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <iomanip>
#include <stdlib.h>
#include <limits.h>
#include <limits>
#include <sstream>
#include <cstdlib>
#include <cmath>

class ScalarConverter
{
    
public:

    static void   convert(const std::string str);
    
private:
    ScalarConverter();
    ~ScalarConverter();
    ScalarConverter(const ScalarConverter& copy);

    ScalarConverter&    operator=(const ScalarConverter& copy);

    static bool    isChar(const std::string& str);
    static bool    isInt(const std::string& str);
    static bool    isFloat(const std::string& str);
    static bool    isDouble(const std::string& str);
    
    static void    toChar(const std::string& str);
    static void    toInt(const std::string& str);
    static void    toFloat(const std::string& str);
    static void    toDouble(const std::string& str);

    static void     printRes(char cRes, int iRes, float fRes, double dRes);
};