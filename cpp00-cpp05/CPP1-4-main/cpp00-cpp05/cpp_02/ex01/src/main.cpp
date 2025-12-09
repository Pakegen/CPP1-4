/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qacjl <qacjl@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 14:27:20 by qacjl             #+#    #+#             */
/*   Updated: 2025/09/15 14:41:05 by qacjl            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Fixed.hpp"

int	main(void)
{
	Fixed a;
	Fixed const b( 10);
	Fixed const c(42 42f);
	Fixed const d( b );

	a = Fixed(1234.4321f);

	std::cout << "a is " << a << std::endl;
	std::cout << "b is " << b << std::endl;
	std::cout << "c is " << c << std::endl;
	std::cout << "d is " << d << std::endl;

	std::cout << "a is " << a.toInt() << " as in intenger" << std::endl;
	std::cout << "b is " << b.toInt() << " as in intenger" << std::endl;
	std::cout << "c is " << c.toInt() << " as in intenger" << std::endl;
	std::cout << "d is " << d.toInt() << " as in intenger" << std::endl;
return (0);

}
