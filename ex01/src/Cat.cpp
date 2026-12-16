#include "Cat.hpp"
#include "Brain.hpp"
#include <iostream>

void Cat::makeSound() const
{
	std::cout << "Meow ≽^•⩊•^≼" << std::endl;
}

Cat::Cat()
{
	this->type = "Cat";
	this->brain_ = new Brain();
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
	delete[] this->brain_;
}
