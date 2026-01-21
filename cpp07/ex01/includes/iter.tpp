/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.tpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 15:57:25 by cmathot           #+#    #+#             */
/*   Updated: 2025/02/17 12:41:41 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

template <typename T, typename Func>
void  iter(T* array, int size, Func func)
{
    for (int i = 0; i < size; i++)
    {
        func(array + i);
    }
}

template <typename T>
void    function(T* addr)
{
    *addr += 1;
}