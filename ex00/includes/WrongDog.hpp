#pragma once
#include "WrongAnimal.hpp"

class WrongDog: public WrongAnimal
{
public:
	void	makeSound() const;

	// rule of three
	WrongDog();
	WrongDog(const WrongDog &other);
	WrongDog &operator=(const WrongDog &other);
	virtual ~WrongDog();
};
