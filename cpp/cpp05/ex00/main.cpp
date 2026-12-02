#include "Bureaucrat.hpp"

int main(void)
{	
	try
	{
		Bureaucrat	joe = Bureaucrat("joe", -1);
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	
	try
	{
		Bureaucrat	moe = Bureaucrat("moe", 160);
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	
	try
	{
		Bureaucrat	low = Bureaucrat("low", 149);
		low.decrementGrade();
		std::cout << low << std::endl;
		low.decrementGrade();
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	
	try
	{
		Bureaucrat	high = Bureaucrat("high", 2);
		high.incrementGrade();
		std::cout << high << std::endl;
		high.incrementGrade();
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	return (0);
}
