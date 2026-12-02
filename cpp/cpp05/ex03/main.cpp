#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main(void)
{
	
	try
	{
		Intern bob;
		Bureaucrat boss = Bureaucrat("boss", 1);

		AForm *form = bob.makeForm("Robotomy Request", "R2D2");
		boss.signForm(*form);
		boss.executeForm(*form);
		delete(form);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	try
	{
		Intern bob;
		Bureaucrat boss = Bureaucrat("boss", 1);

		AForm *form = bob.makeForm("hablablabla", "R2D2");
		boss.signForm(*form);
		boss.executeForm(*form);
		delete(form);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	
	return (0);
}
