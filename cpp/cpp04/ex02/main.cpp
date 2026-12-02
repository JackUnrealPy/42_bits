#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main()
{
	// Animal	*a = new Animal();
	Animal	*a = new Cat();

	// Animal	b;
	Cat		b;
	b.setType("Dog");
	a->makeSound();
	b.makeSound();
	b.Animal::makeSound();
	delete (a);
	return (0);
}
