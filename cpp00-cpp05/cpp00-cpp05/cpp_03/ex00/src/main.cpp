/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 11:05:16 by marvin            #+#    #+#             */
/*   Updated: 2025/12/09 11:05:16 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <cstdlib>

int	main(void)
{
	ClapTrap	Etalon("Etalon");
	ClapTrap	DuCul("DuCul");

	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(1);
	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(1);
	std::cout << std::endl;

	DuCul.beRepaired(5);
	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(4);
	std::cout << std::endl;

	return (EXIT_SUCCESS);
	
}