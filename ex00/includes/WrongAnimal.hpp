#pragma once
#include <string>

class WrongAnimal
{
protected:
	std::string	type;
public:
	std::string	getType() const;
	void makeSound() const;

	WrongAnimal();
	WrongAnimal(const WrongAnimal &other);
	WrongAnimal &operator=(const WrongAnimal &other);
	virtual ~WrongAnimal();
};
