#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(void) : _type("wronganimal")
{
	std::cout << "default wronganimal constructor called." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &src)
{
	std::cout << "wronganimal copy constructor called." << std::endl;
	*this = src;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &src)
{
	std::cout << "wronganimal copy assignment operator called." << std::endl;
	if (this == &src)
		return (*this);
	_type = src._type;
	return (*this);
}

WrongAnimal::~WrongAnimal(void)
{
	std::cout << "wronganimal destructor called." << std::endl;
}

std::string	WrongAnimal::getType(void) const
{
	return (_type);
}

void	WrongAnimal::setType(const std::string type)
{
	_type = type;
}

void	WrongAnimal::makeSound(void) const
{
	std::cout << "wronganimal sound" << std::endl;
}
