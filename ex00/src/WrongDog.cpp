#include "WrongDog.hpp"
#include <iostream>

void WrongDog::makeSound() const
{
	std::cout << "Woof ૮₍ 𝁽ܫ𝁽 ₎ა" << std::endl;
}

WrongDog::WrongDog()
{
	this->type = "WrongDog";
	std::cout << "WrongDog constructor called" << std::endl;
}

// rule of three
WrongDog::WrongDog(const WrongDog& other)
{
	*this = other;
}

WrongDog& WrongDog::operator=(const WrongDog& other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	return *this;
}

WrongDog::~WrongDog()
{
	std::cout << "WrongDog destructor called" << std::endl;
}
