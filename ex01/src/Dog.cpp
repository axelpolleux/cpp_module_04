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
	std::cout << "Dog constructor called" << std::endl;
	this->_brain = new Brain();
}

// rule of three
Dog::Dog(const Dog& other) : Animal(other), _brain(new Brain(*other._brain))
{}

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
	{
		this->type = other.type;
		for (int i = 0; i < 100; i++)
		{
			std::string	other_idea = other._brain->get_idea(i);
			this->_brain->set_idea(i, other_idea);
		}
	}
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog destructor called" << std::endl;
	delete this->_brain;
}
