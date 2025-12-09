/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ZombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qacjl <qacjl@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 12:32:19 by qacjl             #+#    #+#             */
/*   Updated: 2025/09/08 14:09:53 by qacjl            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombies.hpp"

Zombie	*ZombieHorde(int N, std::string name)
{
	Zombie*	horde = new	Zombie[N];

	for (int cur = 0; cur < N; cur++)
		horde[cur].set_name(name);
	return horde;
}
