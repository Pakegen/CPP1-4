#include "WrongCat.hpp"

WrongCat::WrongCat()
{
    std::cout << "WrongCat: default constructor called" << std::endl;
    this->type = "WrongCat";
}

WrongCat::WrongCat(const WrongCat& to_copy) : WrongAnimal(to_copy) 
{
    std::cout << "WrongCat: copy constructor called" << std::endl;
    *this = to_copy;
}

WrongCat& WrongCat::operator=(const WrongCat& to_copy)
{
    std::cout << "WrongCat: copy assignment operator called" << std::endl;
    if (this != &to_copy)
        this->type = to_copy.type;
    return *this;
}

WrongCat::~WrongCat()
{
    std::cout << "WrongCat: destructor called" << std::endl;
}

void WrongCat::makeSound() const 
{
    std::cout << "WrongCat: Meow???" << std::endl;
}