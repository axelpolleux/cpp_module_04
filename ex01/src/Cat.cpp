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
	std::cout << "Cat constructor called" << std::endl;
	this->_brain = new Brain();
}

// rule of three
Cat::Cat(const Cat& other) : Animal(other), _brain(new Brain(*other._brain))
{}

Cat& Cat::operator=(const Cat& other)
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

Cat::~Cat()
{
	std::cout << "Cat destructor called" << std::endl;
	delete this->_brain;
}
