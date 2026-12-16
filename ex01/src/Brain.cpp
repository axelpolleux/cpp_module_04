#include "Brain.hpp"
#include "../includes/Brain.hpp"

Brain::Brain()
{}

Brain::Brain(const Brain& other)
{
	 *this = other;
}

Brain& Brain::operator=(const Brain& other)
{
	if (this != &other)
	{
		this->ideas = other.ideas;
	}
	return *this;
}

Brain::~Brain()
{}
