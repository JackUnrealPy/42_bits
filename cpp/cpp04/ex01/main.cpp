#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main()
{
	// const Animal*	j = new Dog();
	// const Animal*	i = new Cat();
	// delete j;//should not create a leak
	// delete i;
	
	Animal	*arr[10];
	for (int i = 0; i < 10; i++)
	{
		if (i < 5)
			arr[i] = new Dog();
		else
			arr[i] = new Cat();
	}
	for (int i = 0; i < 10; i++)
		delete(arr[i]);
	
	// Dog	d;
	// d.getBrain().setIdea("asd", 0);
	// Dog	a(d);
	// d.getBrain().setIdea("toy", 1);
	// std::cout << "idea 0 a: " << a.getBrain().getIdea(0) << std::endl;
	// std::cout << "idea 1 a: " << a.getBrain().getIdea(1) << std::endl;
	// std::cout << "idea 0 d: " << d.getBrain().getIdea(0) << std::endl;
	// std::cout << "idea 1 d: " << d.getBrain().getIdea(1) << std::endl;
	// d.getBrain().setIdea("haha", 0);
	// a.getBrain().setIdea("hihi", 1);
	// std::cout << "idea 0 a: " << a.getBrain().getIdea(0) << std::endl;
	// std::cout << "idea 1 a: " << a.getBrain().getIdea(1) << std::endl;
	// std::cout << "idea 0 d: " << d.getBrain().getIdea(0) << std::endl;
	// std::cout << "idea 1 d: " << d.getBrain().getIdea(1) << std::endl;

	// Dog	d;
	// Dog	a;
	// d.getBrain().setIdea("asd", 0);
	// a = d;
	// std::cout << "idea a: " << a.getBrain().getIdea(0) << std::endl;
	// std::cout << "idea d: " << d.getBrain().getIdea(0) << std::endl;
	// d.getBrain().setIdea("haha", 0);
	// std::cout << "idea a: " << a.getBrain().getIdea(0) << std::endl;
	// std::cout << "idea d: " << d.getBrain().getIdea(0) << std::endl;
	return (0);
}
