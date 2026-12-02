#include "Cat.hpp"

Cat::Cat(void)
{
	this->setType("Cat");
	std::cout << "default cat constructor called." << std::endl;
}

Cat::Cat(const Cat &src) : Animal(src)
{
	std::cout << "cat copy constructor called." << std::endl;
	*this = src;
}

Cat &Cat::operator=(const Cat &src)
{
	std::cout << "cat copy assignment operator called." << std::endl;
	if (this == &src)
		return (*this);
	_type = src._type;
	return (*this);
}

Cat::~Cat(void)
{
	std::cout << "cat destructor called." << std::endl;
}

void	Cat::makeSound(void) const
{
	std::cout << "MEOW" << std::endl;
}
