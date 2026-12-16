#pragma once
#include "Animal.hpp"
#include "Brain.hpp"

class Cat: public Animal
{
private:
	Brain*	brain_;
public:
	void	makeSound() const;

	// rule of three
	Cat();
	Cat(const Cat &other);
	Cat &operator=(const Cat &other);
	~Cat();
};
