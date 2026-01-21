/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PMergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 12:06:09 by cmathot           #+#    #+#             */
/*   Updated: 2025/04/04 15:06:48 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <sys/time.h>
#include <iostream>
#include <deque>
#include <vector>
#include <algorithm>
    
class PmergeMe
{
    public:

    PmergeMe();
    PmergeMe(const PmergeMe& copy);
    ~PmergeMe();

    PmergeMe&   operator=(const PmergeMe& copy);

    int     binarySearchVec(const std::vector<int>& vector, int value, int low, int high);
    int     binarySearchDeq(const std::deque<int>& deque, int value, int low, int high);
    bool    checkArgsValid(int ac, char **av);
    void    printVec();
    void    printDeq();
    void    printRes();
    void    fillData(int ac, char **av);
    void    printData();
    void    sortVec(std::vector<int>& vector);
    void    sortDeq(std::deque<int>& deque);
    std::vector<int> generateJacob(int n);
    
    std::vector<int>    vec;
    std::deque<int>     deq;
    long    timeVecMicro;
    long    timeDeqMicro;
};

long getTimeMicroseconds();