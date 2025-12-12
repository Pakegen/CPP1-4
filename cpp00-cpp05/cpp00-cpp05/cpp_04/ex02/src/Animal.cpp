/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 11:24:21 by marvin            #+#    #+#             */
/*   Updated: 2025/12/11 11:24:21 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal(void)
{
	std::cout << "[Animal] default constructor has been called" << std::endl;
}

Animal::Animal(const Animal &to_copy)
{
	*this = to_copy;
	std::cout << "[Animal] copy constructor has been called" << std::endl;
}

Animal& Animal::operator=(const Animal &to_copy)
{
	this->type = to_copy.type;
	std::cout << "[Animal] copy assignement constructor has been called" << std::endl;
	return (*this);
}

Animal::~Animal(void)
{
	std::cout << "[Animal] default destructor has been called" << std::endl;
}

std::string Animal::getType(void) const
{
	return this->type;
}

void	Animal::makeSound(void) const
{
	std::cout << "[Animal] makesoud() has been called" << std::endl;
}