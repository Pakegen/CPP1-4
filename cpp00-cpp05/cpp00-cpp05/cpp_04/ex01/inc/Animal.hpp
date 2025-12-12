#ifndef ANIMAL_HPP
# define ANIMAL_HPP

#include <string>
#include <iostream>

class Animal
{
public:
	Animal(void);
	Animal(const Animal &to_copy);
	Animal &operator=(const Animal &to_copy);
	virtual ~Animal(void);

	std::string getType(void) const;
	virtual void makeSound(void) const;

protected:
	std::string type;
};

#endif 