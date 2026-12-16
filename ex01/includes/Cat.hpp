#pragma once
#include "Animal.hpp"

class Cat: public Animal
{
public:
	void	makeSound() const;

	// rule of three
	Cat();
	Cat(const Cat &other);
	Cat &operator=(const Cat &other);
	~Cat();
};
