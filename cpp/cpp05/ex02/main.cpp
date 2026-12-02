#include "Bureaucrat.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main(void)
{
	// try
	// {
	// 	Bureaucrat def = Bureaucrat();
	// 	PresidentialPardonForm defform = PresidentialPardonForm();
	// 	std::cout << def;
	// 	std::cout << defform;
	// 	PresidentialPardonForm ppf = PresidentialPardonForm("Luigi");
	// 	std::cout << ppf;
	// 	PresidentialPardonForm copy(ppf);
	// 	ppf.setTarget("NotLuigi");
	// 	std::cout << copy;
	// 	std::cout << ppf;
	// 	AForm *test = new RobotomyRequestForm();
	// 	std::cout << *test;


	// 	RobotomyRequestForm testcp(*dynamic_cast<RobotomyRequestForm*>(test));
	// 	test->setTarget("NotDefault");
	// 	std::cout << testcp;
	// 	std::cout << *test;
		
	// 	delete test;
	// }
	// catch(const std::exception &e)
	// {
	// 	std::cerr << "Bureaucrat: " << e.what() << '\n';
	// }
	// try
	// {
	// 	Bureaucrat low = Bureaucrat("low", 151);
	// 	std::cout << low;
	// }
	// catch(const std::exception &e)
	// {
	// 	std::cerr << "bureaucrat: " << e.what() << '\n';
	// }
	// try
	// {
	// 	Bureaucrat high = Bureaucrat("high", 0);
	// 	std::cout << high;
	// }
	// catch(const std::exception &e)
	// {
	// 	std::cerr << "bureaucrat: " << e.what() << '\n';
	// }
	// ShrubberyCreationForm	SCForm = ShrubberyCreationForm("treefile");
	// RobotomyRequestForm RRForm = RobotomyRequestForm("Robot");
	// PresidentialPardonForm PPForm = PresidentialPardonForm("Han Solo");
	// try
	// {
	// 	Bureaucrat boss = Bureaucrat("boss", 1);
	// 	Bureaucrat noob = Bureaucrat("noob", 142);


		// noob.signForm(SCForm);
		// noob.executeForm(SCForm);
		// boss.executeForm(SCForm);
		
		// noob.signForm(RRForm);
		// boss.signForm(RRForm);
		// noob.executeForm(RRForm);
		// boss.executeForm(RRForm);
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << "Uncought exception: " << e.what() << '\n';
	// }
	
	// try
	// {
	// 	Bureaucrat noob = Bureaucrat("noob", 28);
	// 	PPForm.beSigned(noob);
	// 	PPForm.execute(noob);
	// }
	// catch(const AForm::FormException &e)
	// {
	// 	Bureaucrat boss = Bureaucrat("boss", 1);
		
	// 	std::cerr << e.what() << '\n';
	// 	if (e._err == AForm::FormException::NOT_SIGNED)
	// 	{
	// 		boss.signForm(PPForm);
	// 		boss.executeForm(PPForm);
	// 	}
	// 	if (e._err == AForm::FormException::NOT_EXECUTED)
	// 		boss.executeForm(PPForm);
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << "Uncought exception: " << e.what() << '\n';
	// }
	
	// try
	// {
	// 	Bureaucrat boss = Bureaucrat("boss", 1);
	// 	SCForm.beSigned(boss);
	// 	SCForm.execute(boss);
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << e.what() << '\n';
	// }
	
	
	return (0);
}
