/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 16:48:06 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 10:55:49 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <string>
# include <cmath>

class Fixed
{
public:
    Fixed();
    Fixed(const int n);
    Fixed(const float n);
    Fixed(const Fixed& item);
    ~Fixed();
    
    Fixed&  operator=(const Fixed& item);
    
    int     getRawBits(void) const;
    void    setRawBits(int const raw);
    float   toFloat(void) const;
    int     toInt(void) const;

private:
    int                 _nb;
    static const int    _bits = 8;
};
std::ostream&   operator<<(std::ostream& out, const Fixed& instance);

#endif
