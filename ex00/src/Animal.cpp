#include "Animal.hpp"
#include "../includes/Animal.hpp"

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
		this->type = other.typel;
	}
	return *this;
}

Animal::~Animal()
{}
