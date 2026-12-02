#include "Dog.hpp"

Dog::Dog(void)
{
	this->setType("Dog");
	std::cout << "default dog constructor called." << std::endl;
}

Dog::Dog(const Dog &src) : Animal(src)
{
	std::cout << "dog copy constructor called." << std::endl;
	*this = src;
}

Dog &Dog::operator=(const Dog &src)
{
	std::cout << "dog copy assignment operator called." << std::endl;
	if (this == &src)
		return (*this);
	_type = src._type;
	return (*this);
}

Dog::~Dog(void)
{
	std::cout << "dog destructor called." << std::endl;
}

void	Dog::makeSound(void) const
{
	std::cout << "BARK" << std::endl;
}
