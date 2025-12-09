/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qacjl <qacjl@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 11:06:39 by qacjl             #+#    #+#             */
/*   Updated: 2025/09/01 11:55:20 by qacjl            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Zombie.hpp"

Zombie::Zombie(std::string name): name1(name)
{
}

Zombie::~Zombie(void)
{
	std::cout << this->name1 << " destroyed " << std::endl;
	return;
}

void	Zombie::annonce(void)
{
	std::cout << this->name1 << ": BraiiiiiiinnnzzzZ..." << std::endl;
	return;
}
