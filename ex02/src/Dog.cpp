#include "Dog.hpp"
#include "Brain.hpp"
#include <iostream>

void Dog::makeSound() const
{
	std::cout << "Woof ૮₍ 𝁽ܫ𝁽 ₎ა" << std::endl;
}

Dog::Dog()
{
	this->type = "Dog";
	this->_brain = new Brain();
}

// rule of three
Dog::Dog(const Dog& other)
{
	*this = other;
}

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
	{
		this->type = other.type;
		this->_brain = other._brain;
	}
	return *this;
}

Dog::~Dog()
{
	delete this->_brain;
}
