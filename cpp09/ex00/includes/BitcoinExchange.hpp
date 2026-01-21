/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 14:25:39 by cmathot           #+#    #+#             */
/*   Updated: 2025/04/21 11:54:08 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <stdlib.h>
#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <map>
#include <iterator>

class BitcoinExchange
{
    public:
    BitcoinExchange();
    BitcoinExchange(const BitcoinExchange& copy);
    ~BitcoinExchange();

    BitcoinExchange&    operator=(const BitcoinExchange& copy);

    int     openFile(std::string path);
    int     checkDateData(std::string date);
    int     checkValue(float value, std::string strValue);
    int     checkValueData(std::string value);
    int     checkDateValid(int year, int month, int day);
    int     checkToSoon(std::string date);
    int     checkFebruary(int year, int day);
    int     parseCSV();
    void    affValue(std::string date, float value);
    void    printRes();
    void    printMap(void);
    

    private:
    std::ifstream   _DataFile;
    std::ifstream   _File;
    
    std::map<std::string, std::string> _Data;
};