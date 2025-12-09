/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 09:42:31 by marvin            #+#    #+#             */
/*   Updated: 2025/12/09 09:42:31 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap {

public:
	ClapTrap(std::string name);
	ClapTrap(const ClapTrap &to_copy);
	ClapTrap& operator=(const ClapTrap &original);
	~ClapTrap(void);

	void	attack(const std::string& target);
	void	takeDamage(unsigned int amount);
	void	beRepaired(unsigned int amount);

private:
	std::string name;
	unsigned int 	hit_p;
	unsigned int	energy_p;
	unsigned int	attack_dmg;
};

#endif