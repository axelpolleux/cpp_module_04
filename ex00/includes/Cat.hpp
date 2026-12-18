#pragma once
#include "Animal.hpp"

class Cat: public Animal
{
public:
	void	makeSound() const;


	Cat();
	Cat(const Cat &other);
	Cat &operator=(const Cat &other);
	~Cat();
};
