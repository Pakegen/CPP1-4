/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 10:49:18 by marvin            #+#    #+#             */
/*   Updated: 2025/12/08 10:49:18 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <cmath>

class Fixed
{
	private:
		int					_fp_value;
		static const int	_fract_bits;

	public:
		// Constructors
		Fixed();
		Fixed(const int input);
		Fixed(const float input);
		Fixed(const Fixed& copy);

		// Destructor
		~Fixed();

		// Assignment operator
		Fixed &operator=(const Fixed &src);

		// Comparison Operators
		bool operator>(const Fixed &fixed) const;
		bool operator<(const Fixed &fixed) const;
		bool operator>=(const Fixed &fixed) const;
		bool operator<=(const Fixed &fixed) const;
		bool operator==(const Fixed &fixed) const;
		bool operator!=(const Fixed &fixed) const;

		// Arithmetic Operators
		Fixed operator+(const Fixed &fixed) const;
		Fixed operator-(const Fixed &fixed) const;
		Fixed operator*(const Fixed &fixed) const;
		Fixed operator/(const Fixed &fixed) const;

		// pre-increment / pre-decrement
		Fixed &operator++();
		Fixed &operator--();

		// post-increment / post-decrement
		Fixed operator++(int);
		Fixed operator--(int);

		// Public Methods
		float toFloat(void) const;
		int   toInt(void) const;

		static Fixed       &min(Fixed &first, Fixed &second);
		static const Fixed &min(Fixed const &first, Fixed const &second);
		static Fixed       &max(Fixed &first, Fixed &second);
		static const Fixed &max(Fixed const &first, Fixed const &second);

		// Getter / Setter
		int  getRawBits(void) const;
		void setRawBits(int const raw);
};

// Overload for ostream
std::ostream &operator<<(std::ostream &o, Fixed const &fixed);
