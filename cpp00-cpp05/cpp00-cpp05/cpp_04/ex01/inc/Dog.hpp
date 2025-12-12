#ifndef DOG_HPP
# define DOG_HPP

#include "Animal.hpp"

class DOG : public Animal
{
public:
	DOG(void);
	DOG(const DOG &to_copy);
	DOG &operator=(const DOG &to_copy);
	~DOG(void);

	void	makeSound(void) const;
};

#endif