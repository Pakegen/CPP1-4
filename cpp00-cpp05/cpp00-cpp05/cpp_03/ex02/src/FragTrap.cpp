/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 19:32:09 by marvin            #+#    #+#             */
/*   Updated: 2025/12/10 19:32:09 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	this->hit_points = 100;
	this->energy_points = 100;
	this->attack_damage = 30;
	std::cout << "Sub Class (FragTrap) constructor has been called" << std::endl;
}

FragTrap::~FragTrap(void) {
	std::cout << "Sub Class (FragTrap) destructor has been called" << std::endl;
}

void FragTrap::highFivesGuys(void) {
	if (this->energy_points == 0) {
        std::cout << "FragTrap "<< this->name << " is out of energy points!" << std::endl;
        return;
    }
	std::cout << "FragTrap " << this->name << " says: High Fives !" << std::endl;
    this->energy_points -= 1;
}