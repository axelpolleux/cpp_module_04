#pragma once
#include "Animal.hpp"

class Dog: public Animal
{
public:
	void	makeSound() const;

	// rule of three
	Dog();
	Dog(const Dog &other);
	Dog &operator=(const Dog &other);
	~Dog();
};
