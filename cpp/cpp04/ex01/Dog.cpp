#include "Dog.hpp"

Dog::Dog(void)
{
	setType("Dog");
	_brain = new Brain;
	std::cout << "default dog constructor called." << std::endl;
}

Dog::Dog(const Dog &src) : Animal(src)
{
	_brain = new Brain(*src._brain);
	std::cout << "dog copy constructor called." << std::endl;
	*this = src;
}

Dog &Dog::operator=(const Dog &src)
{
	std::cout << "dog copy assignment operator called." << std::endl;
	if (this == &src)
		return (*this);
	*_brain = *src._brain;
	_type = src._type;
	return (*this);
}

Dog::~Dog(void)
{
	std::cout << "dog destructor called." << std::endl;
	delete (_brain);
}

void	Dog::makeSound(void) const
{
	std::cout << "BARK" << std::endl;
}

Brain	&Dog::getBrain(void) const
{
	return (*_brain);
}

void	Dog::setBrain(const Brain &brain)
{
	*_brain = brain;
}
