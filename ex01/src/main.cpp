#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int	main(void)
{
	int	len = 101;

	Animal *array_animals[len];
	for (int i = 0; i < len; i++)
	{
		if (i < (len / 2))
			array_animals[i] = new Dog();
		else
			array_animals[i] = new Cat();
	}

	for (int i = 0; i < len; i++)
		delete array_animals[i];
	return 0;
}
