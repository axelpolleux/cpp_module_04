#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "___________Normal part___________" << std::endl;
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << j->getType() << "" << std::endl;
	std::cout << i->getType() << "" << std::endl;

	meta->makeSound();
	j->makeSound();
	i->makeSound();

	delete meta;
	delete j;
	delete i;

	return 0;

#include "WrongAnimal.hpp"
#include "WrongDog.hpp"
#include "WrongCat.hpp"

	// wrong animals
	std::cout << "___________Wrong part___________" << std::endl;
	const WrongAnimal* wrong_meta = new WrongAnimal();
	const WrongAnimal* k = new WrongDog();
	const WrongAnimal* l = new WrongCat();

	std::cout << k->getType() << "" << std::endl;
	std::cout << l->getType() << "" << std::endl;

	wrong_meta->makeSound();
	j->makeSound();
	i->makeSound();

	delete wrong_meta;
	delete j;
	delete i;

	return 0;
}
