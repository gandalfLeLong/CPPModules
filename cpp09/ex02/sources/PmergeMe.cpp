/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 12:08:20 by cmathot           #+#    #+#             */
/*   Updated: 2025/04/04 15:07:49 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe()
{
    
}

PmergeMe::PmergeMe(const PmergeMe& copy)
{
    *this = copy;
}

PmergeMe::~PmergeMe()
{

}

PmergeMe&   PmergeMe::operator=(const PmergeMe& copy)
{
    if (this == &copy)
        return (*this);
    this->vec = copy.vec;
    this->deq = copy.deq;
    return (*this);
}

std::vector<int> PmergeMe::generateJacob(int n)
{
    std::vector<int>    numbers;
    std::vector<int>    indices;
       
    if (n <= 0)
    return numbers;
    numbers.push_back(0);
    numbers.push_back(1);
    while (numbers.back() < n)
    {
        int next = numbers[numbers.size() - 1] + 2 * numbers[numbers.size() - 2];
        numbers.push_back(next);
    }
    for (size_t i = 2; i < numbers.size(); i++)
    {
        int start = numbers[i - 1];
        int end = std::min(numbers[i], n);
        for (int j = start + 1; j <= end; j++)
        {
            indices.push_back(j);
        }
    }
    return (indices);
}

void    PmergeMe::sortVec(std::vector<int>& vector)
{
    std::vector<std::pair<int, int> >    pairs;
    std::vector<int>    leftovers;
    std::vector<int>    larger;
    std::vector<int>    smaller;
    std::vector<int>    mainChain;
    std::vector<int>    jacobNumbers;
    std::vector<int>    insertedIndices;
    
    if (vector.size() <= 1)
        return ;
    
    long    begin = getTimeMicroseconds();
        
    for (size_t i = 0; i < vector.size() / 2; i++)
    {
        int a = vector[2 * i];
        int b = vector[2 * i + 1];
        if (a > b)
        std::swap(a, b);
        pairs.push_back(std::pair<int, int>(a, b));
    }
    if (vector.size() % 2 == 1)
    leftovers.push_back(vector.back());
    
    for (size_t i = 0; i < pairs.size(); i++)
    {
        larger.push_back(pairs[i].second);
    }
    if (larger.size() > 1)
    this->sortVec(larger);
    mainChain = larger;
    mainChain.insert(mainChain.begin(), pairs[0].first);
    for (size_t i = 1; i < pairs.size(); i++)
    {
        smaller.push_back(pairs[i].first);
    }
    jacobNumbers = this->generateJacob(smaller.size() - 1);
    
    for (size_t i = 0; i < jacobNumbers.size(); i++)
    {
        int index = jacobNumbers[i];
        if (index < (int)smaller.size())
        {
            int value = smaller[index];
            int pos = this->binarySearchVec(mainChain, value, 0, mainChain.size() - 1);
            mainChain.insert(mainChain.begin() + pos, value);
            insertedIndices.push_back(index);
        }
    }
    for (size_t i = 0; i < smaller.size(); ++i)
    {
        bool alreadyInserted = false;
        for (size_t j = 0; j < insertedIndices.size(); ++j)
        {
            if ((int)i == insertedIndices[j])
            {
                alreadyInserted = true;
                break;
            }
        }
        if (!alreadyInserted)
        {
            int value = smaller[i];
            int pos = this->binarySearchVec(mainChain, value, 0, mainChain.size() - 1);
            mainChain.insert(mainChain.begin() + pos, value);
        }
    }
    if (!leftovers.empty())
    {
        int pos = this->binarySearchVec(mainChain, leftovers[0], 0, mainChain.size() - 1);
        mainChain.insert(mainChain.begin() + pos, leftovers[0]);
    }
    vector = mainChain;
    long    end = getTimeMicroseconds();
    this->timeVecMicro = end - begin;
}

int PmergeMe::binarySearchVec(const std::vector<int>& vector, int value, int low, int high)
{
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (vector[mid] == value)
        return mid;
        else if (vector[mid] < value)
        low = mid + 1;
        else
        high = mid - 1;
    }
    return low;
}

void    PmergeMe::sortDeq(std::deque<int>& deque)
{
    std::deque<std::pair<int, int> >    pairs;
    std::deque<int>    leftovers;
    std::deque<int>    larger;
    std::deque<int>    smaller;
    std::deque<int>    mainChain;
    std::vector<int>   jacobNumbers;
    std::deque<int>    insertedIndices;
    
    if (deque.size() <= 1)
    return ;
    
    long    begin = getTimeMicroseconds();

    for (size_t i = 0; i < deque.size() / 2; i++)
    {
        int a = deque[2 * i];
        int b = deque[2 * i + 1];
        if (a > b)
        std::swap(a, b);
        pairs.push_back(std::pair<int, int>(a, b));
    }
    if (deque.size() % 2 == 1)
    leftovers.push_back(deque.back());
    
    for (size_t i = 0; i < pairs.size(); i++)
    {
        larger.push_back(pairs[i].second);
    }
    if (larger.size() > 1)
    this->sortDeq(larger);
    mainChain = larger;
    mainChain.insert(mainChain.begin(), pairs[0].first);
    for (size_t i = 1; i < pairs.size(); i++)
    {
        smaller.push_back(pairs[i].first);
    }
    jacobNumbers = this->generateJacob(smaller.size() - 1);
    
    for (size_t i = 0; i < jacobNumbers.size(); i++)
    {
        int index = jacobNumbers[i];
        if (index < (int)smaller.size())
        {
            int value = smaller[index];
            int pos = this->binarySearchDeq(mainChain, value, 0, mainChain.size() - 1);
            mainChain.insert(mainChain.begin() + pos, value);
            insertedIndices.push_back(index);
        }
    }
    for (size_t i = 0; i < smaller.size(); ++i)
    {
        bool alreadyInserted = false;
        for (size_t j = 0; j < insertedIndices.size(); ++j)
        {
            if ((int)i == insertedIndices[j])
            {
                alreadyInserted = true;
                break;
            }
        }
        if (!alreadyInserted)
        {
            int value = smaller[i];
            int pos = this->binarySearchDeq(mainChain, value, 0, mainChain.size() - 1);
            mainChain.insert(mainChain.begin() + pos, value);
        }
    }
    if (!leftovers.empty())
    {
        int pos = this->binarySearchDeq(mainChain, leftovers[0], 0, mainChain.size() - 1);
        mainChain.insert(mainChain.begin() + pos, leftovers[0]);
    }
    deque = mainChain;
    long    end = getTimeMicroseconds();
    this->timeDeqMicro = end - begin;
}

int PmergeMe::binarySearchDeq(const std::deque<int>& deque, int value, int low, int high)
{
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (deque[mid] == value)
        return mid;
        else if (deque[mid] < value)
        low = mid + 1;
        else
        high = mid - 1;
    }
    return low;
}

bool    PmergeMe::checkArgsValid(int ac, char **av)
{
    for (int i = 1; i < ac; i++)
    {
        std::string str = av[i];
        for (size_t j = 0; j < str.size(); j++)
        {
            if (!std::isdigit(str[j]))
            {
                if (str[j] != '-')
                {
                    std::cout << "Error: only numerical characters are allowed. (" << str << ")" << std::endl;
                    return (false);
                }
            }
        }
        long    convert = std::atol(str.c_str());
        if (convert > INT_MAX || convert < INT_MIN)
        {
            std::cout << "Error: number to large to be stored in INT. (" << str << ")" << std::endl;
            return (false);
        }
    }
    return (true);
}

void    PmergeMe::fillData(int ac, char **av)
{
    for (int i = 1; i < ac; i ++)
    {
        this->vec.push_back(std::atol(av[i]));
        this->deq.push_back(std::atol(av[i]));
    }
}

void    PmergeMe::printVec(void)
{
    for (size_t i = 0; i < vec.size(); i++)
    {
        std::cout << vec[i] << " ";
    }
    std::cout << std::endl;
}

void    PmergeMe::printDeq(void)
{
    for (size_t i = 0; i < deq.size(); i++)
    {
        std::cout << deq[i] << " ";
    }
    std::cout << std::endl;
}

void    PmergeMe::printRes(void)
{
    std::cout << "Time to process a rang of " << vec.size() << " elememts with std::vector : " << timeVecMicro << " us" << std::endl;
    std::cout << "Time to process a rang of " << deq.size() << " elememts with std::deque : " << timeDeqMicro << " us" << std::endl;
}

void    PmergeMe::printData(void)
{
    for (size_t i = 0; i < this->vec.size(); i++)
    {
        std::cout << this->vec[i];
    }
    std::cout << std::endl;
    for (size_t i = 0; i < this->deq.size(); i++)
    {
        std::cout << this->deq[i];
    }
    std::cout << std::endl;
}

long getTimeMicroseconds()
{
    struct timeval tv;
    gettimeofday(&tv, NULL);
    return (tv.tv_sec * 1000000 + tv.tv_usec);
}