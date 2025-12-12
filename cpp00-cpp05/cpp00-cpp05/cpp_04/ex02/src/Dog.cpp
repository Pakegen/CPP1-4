#include "Dog.hpp"

Dog::Dog(void) : Animal()
{
	std::cout << "Dog: default constructor has been called" << std::endl;
	this->type = "Dog";
}

Dog::Dog(const Dog& other) : Animal(other)
{
	std::cout << "Dog: copy constructor called" << std::endl;
	*this = other;
}

Dog& Dog::operator=(const Dog& other)
{
	std::cout << "Dog: copy assignement operator called" << std::endl;
	if (this != &other)
		this->type = other.type;
	return *this;
}

Dog::~Dog(void)
{
	std::cout << "Dog: default destructor has been called" << std::endl;
}

void	Dog::makeSound() const 
{
	std::cout << "Dog: Woof" << std::endl;
}
