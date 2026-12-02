#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();
	delete (meta);
	delete (i);
	delete (j);

	// Animal	a;
	// Animal	*b;
	// Cat		c;

	// std::cout << "type of a: " << a.getType() << std::endl;
	// a.setType("asd");
	// std::cout << "type of a: " << a.getType() << std::endl;
	// std::cout << "type of c: " << c.getType() << std::endl;
	// a.makeSound();
	// c.makeSound();
	// c.Animal::makeSound();
	// b = new Cat();
	// std::cout << "type of b: " << b->getType() << std::endl;
	// b->makeSound();
	// delete (b);

	// WrongAnimal a;
	// WrongCat	b;
	
	// a.makeSound();
	// a = WrongCat();
	// a.makeSound();
	// b.makeSound();

	// const WrongAnimal* meta = new WrongAnimal();
	// const WrongAnimal* i = new WrongCat();
	// std::cout << i->getType() << " " << std::endl;
	// i->makeSound();
	// meta->makeSound();
	return (0);
}
