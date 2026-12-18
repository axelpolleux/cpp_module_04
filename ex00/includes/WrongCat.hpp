#pragma once
#include "WrongAnimal.hpp"

class WrongCat: public WrongAnimal
{
public:
	void	makeSound() const;

	// rule of three
	WrongCat();
	WrongCat(const WrongCat &other);
	WrongCat &operator=(const WrongCat &other);
	virtual ~WrongCat();
};
