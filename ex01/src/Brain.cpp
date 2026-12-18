#include "Brain.hpp"
#include <string>
#include <iostream>

std::string Brain::get_idea(int index) const
{
	return this->ideas[index];
}

void	Brain::set_idea(int index, std::string input_idea)
{
	this->ideas[index] = input_idea;
}

// rule of three
Brain::Brain()
{
	std::cout << "Brain constructor called" << std::endl;
}

Brain::Brain(const Brain& other)
{
	 *this = other;
}

Brain& Brain::operator=(const Brain& other)
{
	if (this != &other)
	{
		for (int i = 0; i < 100; i++)
			this->ideas[i] = other.ideas[i];
	}
	return *this;
}

Brain::~Brain()
{
	std::cout << "Brain destructor called" << std::endl;
}
