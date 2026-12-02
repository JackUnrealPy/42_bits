#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("RRForm", 72, 45) {setTarget("default target");}

RobotomyRequestForm::~RobotomyRequestForm() {}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("RRForm", 72, 45) {setTarget(target);}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &rhs)
{
	this->setTarget(rhs.getTarget());
	this->setSigned(rhs.isSigned());
	return (*this);
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &og) : AForm(og)
{
	if (this != &og)
		*this = og;
}
void	RobotomyRequestForm::action(void) const
{
	timeval	t;

	gettimeofday(&t, NULL);
	std::cout << "*** drilling noises ***" << std::endl;
	if ((t.tv_usec % 2) == 1)
		std::cout << getTarget() << " has been succesfully robotomized!" << std::endl;
	else
		std::cout << getTarget() << " Robotomy failed!" << std::endl;
}
