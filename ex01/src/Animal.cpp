#include "Animal.hpp"
#include <string>
#include <iostream>

std::string Animal::getType() const
{
	return this->type;
}

void Animal::makeSound() const
{
	std::cout << "What am I supposed to sound like ?" << std::endl;
}

// rule of three
Animal::Animal(): type("Nothing")
{}

Animal::Animal(const Animal& other)
{
	*this = other;
}

Animal& Animal::operator=(const Animal& other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	return *this;
}

Animal::~Animal()
{}
