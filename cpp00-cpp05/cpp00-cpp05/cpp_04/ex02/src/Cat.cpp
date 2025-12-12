#include "Cat.hpp"

Cat::Cat(void) : Animal()
{
	std::cout << "Cat: default constructor has been called" << std::endl;
	this->type = "Cat";
}

Cat::Cat(const Cat& other) : Animal(other)
{
	std::cout << "Cat: copy constructor called" << std::endl;
	*this = other;
}

Cat& Cat::operator=(const Cat& other)
{
	std::cout << "Cat: copy assignement operator called" << std::endl;
	if (this != &other)
		this->type = other.type;
	return *this;
}

Cat::~Cat(void)
{
	std::cout << "Cat: default destructor has been called" << std::endl;
}

void	Cat::makeSound() const 
{
	std::cout << "Cat: Meow" << std::endl;
}
