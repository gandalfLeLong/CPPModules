/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 14:25:36 by cmathot           #+#    #+#             */
/*   Updated: 2025/04/21 12:00:34 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange()
{
    
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& copy)
{
    *this = copy;
}

BitcoinExchange::~BitcoinExchange()
{
    this->_DataFile.close();
    this->_File.close();
}

BitcoinExchange&    BitcoinExchange::operator=(const BitcoinExchange& copy)
{
    if (this == &copy)
        return (*this);
    return (*this);
}

int    BitcoinExchange::parseCSV()
{
    std::string         line;
    std::stringstream   fileContent;

    fileContent << this->_DataFile.rdbuf();
    std::getline(fileContent, line);
    if (line != "date,exchange_rate")
        return (-1);
    while (std::getline(fileContent, line))
    {
        std::string date;
        std::string value;
    
        if (line.length() < 12)
            return (-1);
        date = line.substr(0, line.find(','));
        value = line.substr(line.find(',') + 1, line.npos);
        if (this->checkDateData(date) || this->checkValueData(value))
            return (-1);
        else
            this->_Data.insert(std::pair<std::string, std::string>(date, value));
    }
    return (0);
}

int BitcoinExchange::openFile(std::string path)
{
    this->_File.open(path.c_str());
    if (!this->_File)
        return (-1);
    this->_DataFile.open("./data.csv");
    if (!this->_DataFile)
        return (-1);
    return (0);
}

void    BitcoinExchange::printRes(void)
{
    std::stringstream   fileContent;
    std::string         line;
    
    fileContent << this->_File.rdbuf();
    std::getline(fileContent, line);
    if (line != "date | value")
    {
        std::cout << "Error: Input file corrupted." << std::endl;
        return ;
    }
    while (std::getline(fileContent, line))
    {
        float       value;
        std::string date;
        
        if (line.length() <= 13)
        {
            std::cout << "Error: bad input : " << line << std::endl;
            continue ;
        }
        date = line.substr(0, 10);
        value = atof(line.substr(13, line.npos).c_str());
        if (this->checkDateData(date))
        {
            std::cout << "Error: the date is not correct : " << date << std::endl;
            continue ;
        }
        if (this->checkValue(value, line.substr(13, line.npos)))
            continue ;
        this->affValue(date, value);
    }
}

void    BitcoinExchange::affValue(std::string date, float value)
{
    float   closestValue;
    float   returnValue;
    std::map<std::string, std::string>::iterator  it;
    
    if (this->checkToSoon(date))
    {
        std::cout << "Error: No previous date to find : " << date << std::endl;
        return ;
    }
    it = this->_Data.lower_bound(date);
     
    if (it->first != date || it == this->_Data.end())
        it--;
    closestValue = atof(it->second.c_str());
    returnValue = closestValue * value;
    std::cout << date << " => " << value << " = " << returnValue << std::endl;
}

int BitcoinExchange::checkDateData(std::string date)
{
    int year;
    int month;
    int day;
    if (date.length() != 10)
        return (-1);
    if (date[4] != '-' || date[7] != '-')
        return (-1);
    year = atoi(date.substr(0, 4).c_str());
    month = atoi(date.substr(5, 2).c_str());
    day = atoi(date.substr(8, 2).c_str());
    if (this->checkDateValid(year, month, day))
        return (-1);
    if (month == 2)
        if (this->checkFebruary(year, day))
            return (-1);
    return (0);
}

int BitcoinExchange::checkValue(float value, std::string strValue)
{
    if (value < 0)
    {
        std::cout << "Error: not a positive number." << std::endl;
        return (-1);
    }
    if (value > 1000)
    {
        std::cout << "Error: too large number." << std::endl;
        return (-1);
    }
    if (value == 0 && (strValue != "0" || strValue != "+0" || strValue != "-0"))
    {
        std::cout << "Error: wrong value." << std::endl;
        return (-1);
    }
    return (0);
}

int BitcoinExchange::checkValueData(std::string value)
{
    float   fValue;

    fValue = atof(value.c_str());
    if (fValue < 0.0)
        return (-1);
    for (size_t i = 0; i < value.length(); i++)
    {
        if (!std::isdigit(value[i]))
            if (value[i] != '.')
                return (-1);
    }
    return 0;
}

int BitcoinExchange::checkDateValid(int year, int month, int day)
{
    if (year > 2025 || year < 2008)
        return (-1);
    if (month > 12 || month < 1)
        return (-1);
    if (day > 31 || day < 1)
        return (-1);
    if (month <= 7 && (month % 2 == 0))
        if (day == 31)
            return (-1);
    if (month > 7 && (month % 2 == 1))
        if (day == 31)
            return (-1);
    return (0);
}

int BitcoinExchange::checkFebruary(int year, int day)
{
    if (day > 29)
        return (-1);
    if (year % 4 != 0 && day == 29)
        return (-1);
    return (0);
}

int BitcoinExchange::checkToSoon(std::string date)
{
    std::map<std::string, std::string>::iterator  it;

    it = this->_Data.lower_bound(date);
    if (it == this->_Data.begin() && it->first != date)
        return (-1);
    return (0);
}

void    BitcoinExchange::printMap(void)
{
    std::map<std::string, std::string>::iterator  it;
    
    it = this->_Data.begin();
    while (it != this->_Data.end())
    {
        std::cout << "Date : " << it->first << ", Value : " << it->second << std::endl;
        it++;
    }
}