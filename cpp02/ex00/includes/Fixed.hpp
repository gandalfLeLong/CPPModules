/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 16:48:06 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/09 21:20:57 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <string>

class Fixed
{
public:
    Fixed(int n = 0);
    ~Fixed();
    Fixed(const Fixed& item);
    Fixed&  operator=(const Fixed& item);
    int     getRawBits(void) const;
    void    setRawBits(int const raw);

private:
    int                 _nb;
    static const int    _bits = 8;
};


#endif