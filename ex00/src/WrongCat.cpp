#include "WrongCat.hpp"
#include <iostream>

void WrongCat::makeSound() const
{
	std::cout << "Meow ≽^•⩊•^≼" << std::endl;
}

WrongCat::WrongCat()
{
	this->type = "WrongCat";
}

// rule of three
WrongCat::WrongCat(const WrongCat& other)
{
	*this = other;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	return *this;
}

WrongCat::~WrongCat()
{

}
