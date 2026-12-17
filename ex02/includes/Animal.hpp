#pragma once
#include <string>

class Animal
{
protected:
	std::string	type;
public:
	std::string	getType() const;
	virtual void makeSound() const = 0;

	// rule of three
	Animal();
	Animal(const Animal &other);
	Animal &operator=(const Animal &other);
	virtual ~Animal();
};
