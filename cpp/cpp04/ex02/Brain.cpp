#include "Brain.hpp"


Brain::Brain(void)
{
	std::cout << "default brain constructor called." << std::endl;
}

Brain::Brain(const Brain &src)
{
	std::cout << "brain copy constructor called." << std::endl;
	*this = src;
}

Brain &Brain::operator=(const Brain &src)
{
	std::copy(src._ideas, src._ideas + 100, _ideas);
	std::cout << "brain copy assignment operator called." << std::endl;
	if (this == &src)
		return (*this);
	return (*this);
}

Brain::~Brain(void)
{
	std::cout << "brain destructor called." << std::endl;
}

std::string	Brain::getIdea(const int index) const
{
	if (index >= 0 && index < 100)
		return (_ideas[index]);
	return (NULL);
}

void		Brain::setIdea(const std::string idea, const int index)
{
	if (index >= 0 && index < 100)
		_ideas[index] = idea;
}
