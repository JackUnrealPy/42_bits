#include "Cat.hpp"

Cat::Cat(void)
{
	setType("Cat");
	_brain = new Brain;
	std::cout << "default cat constructor called." << std::endl;
}

Cat::Cat(const Cat &src) : Animal(src)
{
	_brain = new Brain(*src._brain);
	std::cout << "cat copy constructor called." << std::endl;
	*this = src;
}

Cat &Cat::operator=(const Cat &src)
{
	std::cout << "cat copy assignment operator called." << std::endl;
	if (this == &src)
		return (*this);
	*_brain = *src._brain;
	_type = src._type;
	return (*this);
}

Cat::~Cat(void)
{
	std::cout << "cat destructor called." << std::endl;
	delete (_brain);
}

void	Cat::makeSound(void) const
{
	std::cout << "MEOW" << std::endl;
}

Brain	&Cat::getBrain(void) const
{
	return (*_brain);
}

void	Cat::setBrain(const Brain &brain)
{
	*_brain = brain;
}
