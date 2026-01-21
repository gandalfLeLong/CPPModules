/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 16:48:06 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/15 11:29:00 by cmathot          ###   ########.fr       */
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

//constructors
    Fixed();
    Fixed(const int n);
    Fixed(const float n);
    Fixed(const Fixed& item);
    ~Fixed();
    
//operators
    Fixed&  operator=(const Fixed& item);

    bool    operator==(const Fixed& item);
    bool    operator!=(const Fixed& item);
    bool    operator<(const Fixed& item);
    bool    operator<=(const Fixed& item);
    bool    operator>(const Fixed& item);
    bool    operator>=(const Fixed& item);
    
    Fixed   operator+(const Fixed& item);
    Fixed   operator-(const Fixed& item);
    Fixed   operator*(const Fixed& item);
    Fixed   operator/(const Fixed& item);
    
    Fixed   operator++(int);
    Fixed   operator++();
    Fixed   operator--(int);
    Fixed   operator--();


//functions
    int                     getRawBits(void) const;
    void                    setRawBits(int const raw);
    float                   toFloat(void) const;
    int                     toInt(void) const;
    static Fixed&           min(Fixed& f1, Fixed& f2);
    static const Fixed&     min(const Fixed& f1, const Fixed& f2);
    static Fixed&           max(Fixed& f1, Fixed& f2);
    static const Fixed&     max(const Fixed& f1, const Fixed& f2);

private:
    int                 _nb;
    static const int    _bits = 8;
};
std::ostream&   operator<<(std::ostream& out, const Fixed& instance);

#endif
