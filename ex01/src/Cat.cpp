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
	this->_brain = new Brain();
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
		this->_brain = other._brain;
	}
	return *this;
}

Cat::~Cat()
{
	delete this->_brain;
}
