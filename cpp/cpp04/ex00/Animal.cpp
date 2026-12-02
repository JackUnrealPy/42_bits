#include "Animal.hpp"


Animal::Animal(void) : _type("animal")
{
	std::cout << "default animal constructor called." << std::endl;
}

Animal::Animal(const Animal &src)
{
	std::cout << "animal copy constructor called." << std::endl;
	*this = src;
}

Animal &Animal::operator=(const Animal &src)
{
	std::cout << "animal copy assignment operator called." << std::endl;
	if (this == &src)
		return (*this);
	_type = src._type;
	return (*this);
}

Animal::~Animal(void)
{
	std::cout << "animal destructor called." << std::endl;
}

std::string	Animal::getType(void) const
{
	return (_type);
}

void	Animal::setType(const std::string type)
{
	_type = type;
}

void	Animal::makeSound(void) const
{
	std::cout << "animal sound" << std::endl;
}
