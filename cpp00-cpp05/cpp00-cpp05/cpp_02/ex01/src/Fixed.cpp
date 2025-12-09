/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qacjl <qacjl@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 14:28:13 by qacjl             #+#    #+#             */
/*   Updated: 2025/09/23 10:48:22 by qacjl            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed() : raw(0) {
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other) : raw(other.raw) {
    std::cout << "Copy constructor called" << std::endl;
}

Fixed& Fixed::operator=(const Fixed& rhs) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &rhs) {
        this->raw = rhs.raw;
    }
    return *this;
}

Fixed::~Fixed() {
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const int value) {
    std::cout << "Int constructor called" << std::endl;
    raw = value << fracBits;
}

Fixed::Fixed(const float value) {
    std::cout << "Float constructor called" << std::endl;
    raw = static_cast<int>(roundf(value * (1 << fracBits)));
}

float Fixed::toFloat(void) const {
    return static_cast<float>(raw) / static_cast<float>(1 << fracBits);
}

int Fixed::toInt(void) const {
    return raw >> fracBits;
}

int Fixed::getRawBits(void) const {

    return raw;
}

void Fixed::setRawBits(int const raw) {
    raw = raw;
}

std::ostream& operator<<(std::ostream& os, const Fixed& f) {
    os << f.toFloat();
    return os;
}
