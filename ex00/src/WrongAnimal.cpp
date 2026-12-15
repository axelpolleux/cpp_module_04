
#include "WrongAnimal.hpp"
#include <string>
#include <iostream>

std::string WrongAnimal::getType() const
{
	return this->type;
}

void WrongAnimal::makeSound() const
{
	std::cout << "What am I supposed to sound like ?" << std::endl;
}

// rule of three
WrongAnimal::WrongAnimal(): type("Nothing")
{}

WrongAnimal::WrongAnimal(const WrongAnimal& other)
{
	*this = other;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	return *this;
}

WrongAnimal::~WrongAnimal()
{}
