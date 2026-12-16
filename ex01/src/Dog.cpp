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
	this->brain_ = new Brain();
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
	}
	return *this;
}

Dog::~Dog()
{
	delete[] this->brain_;
}
