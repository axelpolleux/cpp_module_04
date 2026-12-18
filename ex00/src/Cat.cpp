#include "Cat.hpp"
#include <iostream>

void Cat::makeSound() const
{
	std::cout << "Meow ≽^•⩊•^≼" << std::endl;
}

Cat::Cat()
{
	this->type = "Cat";
	std::cout << "Cat constructor called" << std::endl;
}

// rule of three
Cat::Cat(const Cat& other)
{
	*this = other;
}

Cat& Cat::operator=(const Cat& other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	return *this;
}

Cat::~Cat()
{
	std::cout << "Cat destructor called" << std::endl;
}
