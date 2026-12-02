#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(void) : AForm("PPForm", 25, 5) {setTarget("default target");}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("PPForm", 25, 5) {setTarget(target);}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &rhs)
{

	this->setTarget(rhs.getTarget());
	this->setSigned(rhs.isSigned());
	return (*this);
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &og) : AForm(og)
{
	if (this != &og)
		*this = og;
}

PresidentialPardonForm::~PresidentialPardonForm() {}

void		PresidentialPardonForm::action(void) const
{
	std::cout << getTarget() <<" has been pardoned by Zaphod Beeblebrox" << std::endl;
}
