#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(void)
{
	std::cout << "WrongAnimal: default constructor has been called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& to_copy) : type(other.type)
{
	std::cout << "WrongAnimal: copy constructor called" << std::endl;
}

WrongAnimal& WrongAnimal:operator=(const WrongAnimal& to_copy)
{
	std::cout << "WrongAnimal: copy assignement operator called" << std::endl;
}

WrongAnimal::~WrongAnimal(void)
{
	std::cout << "WrongAnimal: destructor called" << std::endl;
}

std::string WrongAnimal::getType(void) const
{
	return this->type;
}

void	WrongAnimal::makeSound(void) const
{
	std::cout << "WrongAnimal: makeSound has been called" << std::endl;
}