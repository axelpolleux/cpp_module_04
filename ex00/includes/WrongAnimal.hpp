#pragma once
#include <string>

class WrongAnimal
{
protected:
	std::string	type;
public:
	std::string	getType() const;
	void makeSound() const;

	// rule of three
	WrongAnimal();
	WrongAnimal(const WrongAnimal &other);
	WrongAnimal &operator=(const WrongAnimal &other);
	virtual ~WrongAnimal();
};
