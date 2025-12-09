/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:07:42 by marvin            #+#    #+#             */
/*   Updated: 2025/12/08 12:07:42 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::_fract_bits = 8;

// Constructors
Fixed::Fixed() : _fp_value(0)
{
	// std::cout << "Fixed Default Constructor called" << std::endl;
}

Fixed::Fixed(const int input)
{
	// std::cout << "Fixed Int Constructor called" << std::endl;
	this->_fp_value = input << this->_fract_bits;
}

Fixed::Fixed(const float input)
{
	// std::cout << "Fixed Float Constructor called" << std::endl;
	this->_fp_value = static_cast<int>(roundf(input * (1 << this->_fract_bits)));
}

Fixed::Fixed(const Fixed &copy)
{
	// std::cout << "Fixed Copy Constructor called" << std::endl;
	*this = copy;
}

// Destructor
Fixed::~Fixed()
{
	// std::cout << "Fixed Destructor called" << std::endl;
}

// Assignment operator
Fixed &Fixed::operator=(const Fixed &src)
{
	// std::cout << "Fixed Assignation operator called" << std::endl;
	if (this != &src)
		this->_fp_value = src._fp_value;
	return *this;
}

// Comparison operators
bool Fixed::operator>(const Fixed &fixed) const
{
	return (this->_fp_value > fixed._fp_value);
}

bool Fixed::operator<(const Fixed &fixed) const
{
	return (this->_fp_value < fixed._fp_value);
}

bool Fixed::operator>=(const Fixed &fixed) const
{
	return (this->_fp_value >= fixed._fp_value);
}

bool Fixed::operator<=(const Fixed &fixed) const
{
	return (this->_fp_value <= fixed._fp_value);
}

bool Fixed::operator==(const Fixed &fixed) const
{
	return (this->_fp_value == fixed._fp_value);
}

bool Fixed::operator!=(const Fixed &fixed) const
{
	return (this->_fp_value != fixed._fp_value);
}

// Arithmetic operators
Fixed Fixed::operator+(const Fixed &fixed) const
{
	Fixed result;
	result._fp_value = this->_fp_value + fixed._fp_value;
	return result;
}

Fixed Fixed::operator-(const Fixed &fixed) const
{
	Fixed result;
	result._fp_value = this->_fp_value - fixed._fp_value;
	return result;
}

Fixed Fixed::operator*(const Fixed &fixed) const
{
	// Simplicité : on passe par les floats
	float f = this->toFloat() * fixed.toFloat();
	return Fixed(f);
}

Fixed Fixed::operator/(const Fixed &fixed) const
{
	// Si fixed.toFloat() == 0 → crash accepté par le sujet
	float f = this->toFloat() / fixed.toFloat();
	return Fixed(f);
}

// pre-increment / pre-decrement
Fixed &Fixed::operator++()
{
	this->_fp_value++;
	return (*this);
}

Fixed &Fixed::operator--()
{
	this->_fp_value--;
	return (*this);
}

// post-increment / post-decrement
Fixed Fixed::operator++(int)
{
	Fixed tmp(*this);
	this->_fp_value++;
	return (tmp);
}

Fixed Fixed::operator--(int)
{
	Fixed tmp(*this);
	this->_fp_value--;
	return (tmp);
}

// Public Methods
float Fixed::toFloat(void) const
{
	return static_cast<float>(this->_fp_value)
		/ static_cast<float>(1 << this->_fract_bits);
}

int Fixed::toInt(void) const
{
	return (this->_fp_value >> this->_fract_bits);
}

// min / max
Fixed &Fixed::min(Fixed &first, Fixed &second)
{
	return (first <= second) ? first : second;
}

const Fixed &Fixed::min(Fixed const &first, Fixed const &second)
{
	return (first <= second) ? first : second;
}

Fixed &Fixed::max(Fixed &first, Fixed &second)
{
	return (first >= second) ? first : second;
}

const Fixed &Fixed::max(Fixed const &first, Fixed const &second)
{
	return (first >= second) ? first : second;
}

// Getter / Setter
int Fixed::getRawBits(void) const
{
	return (this->_fp_value);
}

void Fixed::setRawBits(int const raw)
{
	this->_fp_value = raw;
}

// ostream operator<<
std::ostream &operator<<(std::ostream &o, Fixed const &fixed)
{
	o << fixed.toFloat();
	return (o);
}
