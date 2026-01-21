/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 12:11:17 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/06 19:11:43 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
    
}

ScalarConverter::~ScalarConverter()
{

}

ScalarConverter::ScalarConverter(const ScalarConverter& copy)
{
    (void)copy;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& copy)
{
    (void)copy;
    return (*this);
}

void    ScalarConverter::convert(const std::string str)
{
    if (isChar(str) == true)
    {
        toChar(str);
    }
    else if (isInt(str) == true)
    {
        toInt(str);
    }
    else if (isFloat(str) == true)
    {
        toFloat(str);
    }
    else if (isDouble(str) == true)
    {
        toDouble(str);
    }
    else
        std::cerr << "Error: Unknow type." << std::endl;
}

bool    ScalarConverter::isChar(const std::string& str)
{
    if (str.empty())
        return (false);
    if (str.length() != 1)
        return (false);
    if ((std::isprint(str[0]) != 0) && (!std::isdigit(str[0])))
        return (true);
    return (false);
}

bool    ScalarConverter::isInt(const std::string& str)
{
    size_t  i = 0;
    long    res;
    
    if (str.empty())
        return (false);    
    if (str[i] == '+' || str[i] == '-')
    {
        if (str.length() == 1)
            return (false);
        else
            i++;
    }
    while (i < str.length())
    {
        if (isdigit(str[i]))
            i++;
        else
            return (false);
    }
    res = strtol(str.c_str(), NULL, 10);
    if (res > INT_MAX || res < INT_MIN)
        return (false);
    return (true);
    
}

bool    ScalarConverter::isFloat(const std::string& str)
{
    bool    digitFlag = false;
    
    if (str.empty())
        return (false);
    if (str == "-inff" || str == "+inff")
        return (true);
    if (str[str.length() - 1] != 'f')
        return (false);
    if (str.find('.') != str.npos)
    {
        if (str.find_first_of('.') != str.find_last_of('.'))
            return (false);
        if (str.find_first_of('.') == 0)
            return (false);
    }
    else
        return (false);
    for (size_t i = 0; i < str.length() - 1; i++)
    {
        if ((str[i] == '+' || str[i] == '-') && i == 0)
            continue;
        if ((isdigit(str[i]) == 0) && str[i] != '.')
            return (false);
        if (isdigit(str[i]))
            digitFlag = true;
    }
    return (digitFlag);
}

bool    ScalarConverter::isDouble(const std::string& str)
{
    bool digitFlag = false;
    
    if (str.empty())
        return (false);
    if (str == "-inf" || str == "+inf" || str == "nan")
        return (true);
    if (str.find('.') != str.npos)
    {
        if (str.find_first_of('.') != str.find_last_of('.'))
            return (false);
        if (str.find_first_of('.') == 0)
            return (false);
    }
    else
        return (false);
    for (size_t i = 0; i < str.length(); i++)
    {
        if ((str[i] == '+' || str[i] == '-') && i == 0)
            continue;
        if ((isdigit(str[i]) == 0) && str[i] != '.')
            return (false);
        if (isdigit(str[i]))
            digitFlag = true;
    }
    return (digitFlag);
}

void    ScalarConverter::toChar(const std::string& str)
{
    std::cout << "The entry is a char" << std::endl;

    char    cRes = str[0];
    int     iRes = static_cast<int>(cRes);
    float   fRes = static_cast<float>(iRes);
    double  dRes = static_cast<double>(iRes);
    
    std::cout << "char      : '" << cRes  << "'" << std::endl;
    std::cout << "int       : " << iRes << std::endl;

    std::cout << std::fixed;

    std::cout << "float     : " << fRes << "f" << std::endl;
    std::cout << "double    : " << dRes << std::endl;
    
}

void    ScalarConverter::toInt(const std::string& str)
{
    std::cout << "The entry is a int" << std::endl;
    
    char    cRes;    
    int     iRes;
    float   fRes;
    double  dRes;
    std::stringstream   strcp(str);
    strcp >> iRes;

    if (iRes > 31 && iRes < 127)
        cRes = static_cast<char>(iRes);
    else if ((iRes >= 0 && iRes <= 31) || (iRes == 127))
        cRes = 0;
    else
        cRes = 1;
    fRes = static_cast<float>(iRes);
    dRes = static_cast<float>(iRes);

    printRes(cRes, iRes, fRes, dRes);
}

void    ScalarConverter::toFloat(const std::string& str)
{
    std::cout << "The entry is a float" << std::endl;

    char    cRes;
    int     iRes;
    float   fRes;
    double  dRes;
    

    fRes = atof(str.c_str());
    iRes = static_cast<int>(fRes);
    dRes = static_cast<double>(fRes);
    if (iRes > 31 && iRes < 127)
        cRes = static_cast<char>(iRes);
    else if ((iRes >= 0 && iRes <= 31) || (iRes == 127))
        cRes = 0;
    else
        cRes = 1;
        
    printRes(cRes, iRes, fRes, dRes);
}

void    ScalarConverter::toDouble(const std::string& str)
{
    std::cout << "The entry is a double" << std::endl;
     char    cRes;
    int     iRes;
    float   fRes;
    double  dRes;
    

    fRes = atof(str.c_str());
    iRes = static_cast<int>(fRes);
    dRes = static_cast<double>(fRes);
    if (iRes > 31 && iRes < 127)
        cRes = static_cast<char>(iRes);
    else if ((iRes >= 0 && iRes <= 31) || (iRes == 127))
        cRes = 0;
    else
        cRes = 1;
        
    printRes(cRes, iRes, fRes, dRes);
}

void    ScalarConverter::printRes(char cRes, int iRes, float fRes, double dRes)
{
    //char
    if (cRes != 0 && cRes != 1)
        std::cout << "char      : '" << cRes << "'" << std::endl;
    else if (cRes == 0)
        std::cout << "char      : Non displayable" << std::endl;
    else
        std::cout << "char      : Impossible" << std::endl;
    
    //int
    if (fRes == __builtin_inff64x() || fRes == -__builtin_inff64x() || std::isnan(fRes))
        std::cout << "int       : Impossible" << std::endl;
    else
        std::cout << "int       : " << iRes << std::endl;

    //float
    std::cout << std::fixed;
    std::cout << "float     : " << fRes << "f" << std::endl;

    //double
    std::cout << "double    : " << dRes << std::endl;
}
