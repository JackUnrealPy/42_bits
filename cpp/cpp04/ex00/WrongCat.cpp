#include "WrongCat.hpp"

WrongCat::WrongCat(void)
{
	this->setType("WrongCat");
	std::cout << "default WrongCat constructor called." << std::endl;
}

WrongCat::WrongCat(const WrongCat &src) : WrongAnimal(src)
{
	std::cout << "WrongCat copy constructor called." << std::endl;
	*this = src;
}

WrongCat &WrongCat::operator=(const WrongCat &src)
{
	std::cout << "WrongCat copy assignment operator called." << std::endl;
	if (this == &src)
		return (*this);
	_type = src._type;
	return (*this);
}

WrongCat::~WrongCat(void)
{
	std::cout << "WrongCat destructor called." << std::endl;
}

void	WrongCat::makeSound(void) const
{
	std::cout << "WrongMEAOW" << std::endl;
}
