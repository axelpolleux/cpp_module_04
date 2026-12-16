#pragma once
#include "Animal.hpp"
#include "Brain.hpp"

class Dog: public Animal
{
private:
	Brain*	_brain;
public:
	void	makeSound() const;

	// rule of three
	Dog();
	Dog(const Dog &other);
	Dog &operator=(const Dog &other);
	~Dog();
};
