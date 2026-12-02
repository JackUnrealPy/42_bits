#include "Bureaucrat.hpp"

int main(void)
{	
	try
	{
		Form valid("OG", 140, 140);
		Form copy1;
		Form copy2(valid);
		Bureaucrat	joe("joe", 41);
		copy1 = valid;
		joe.signForm(valid);
		std::cout << valid << std::endl;
		std::cout << copy1 << std::endl;
		std::cout << copy2 << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << std::endl << std::endl;

	try
	{
		Form	invalid("name", -40, 150);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << std::endl << std::endl;
	
	try
	{
		Form	none;

		Form	param("formname", 40, 150);
		Bureaucrat	joe("joe", 41);
		Bureaucrat	doe;

		joe.signForm(none);
		joe.signForm(param);
		doe.signForm(none);
		doe.signForm(param);

		std::cout << joe << std::endl;
		std::cout << doe << std::endl;
		std::cout << none << std::endl;
		std::cout << param << std::endl;
		
	}
	catch (std::exception &e)
	{
		std::cerr << "Uncaught exception: " << e.what() << std::endl;
	}

	return (0);
}
