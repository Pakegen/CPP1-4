/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 19:33:49 by marvin            #+#    #+#             */
/*   Updated: 2025/12/10 19:33:49 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstdlib>
#include <iostream>
#include "FragTrap.hpp"

using std::cout;
using std::endl;

int main(void)
{
	FragTrap Etalon("Etalon");
	FragTrap DuCul("DuCul");

	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(30);

	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(30);

	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(30);

	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(30);

	std::cout << std::endl;

	DuCul.beRepaired(100);

	std::cout << std::endl;

	DuCul.highFivesGuys();

	std::cout << std::endl;

	DuCul.takeDamage(100);

	return (EXIT_SUCCESS);
}