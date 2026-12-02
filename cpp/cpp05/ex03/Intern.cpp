#include "Intern.hpp"

Intern::Intern(void) {}

Intern &Intern::operator=(const Intern &src)
{
	(void) src;
	return *this;
}

Intern::Intern(const Intern &src) { (void) src; }

Intern::~Intern() {}

const char *Intern::InternException::what() const throw()
{
	return ("Form doesnt exist!");
}


AForm *Intern::makeForm(const std::string form, const std::string target) const
{
	int i;
	const std::string selection[3] =
	{"Predidental Pardon",
	"Robotomy Request",
	"Shubbery Creation"};

	for (i = 0; i < 3; i++)
	{
		if (form == selection[i])
			break ;
	}
	switch (i)
	{
	case 0:
		return new PresidentialPardonForm(target);
		break;
	case 1:
		return new RobotomyRequestForm(target);
		break;
	case 2:
		return new ShrubberyCreationForm(target);
		break;
	default:
		throw (Intern::InternException());
	}
}
