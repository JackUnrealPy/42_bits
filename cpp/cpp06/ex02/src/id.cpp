#include "BaseABC.hpp"
#include <iostream>
#include <sys/time.h>
#include <string>

Base * generate(void) 
{
	timeval	t;

	gettimeofday(&t, NULL);
	switch (t.tv_usec % 3)
	{
	case 0:
		std::cout << "Generating A..." << std::endl;
		return (new A());
	case 1:
		std::cout << "Generating B..." << std::endl;
		return (new B());
	case 2:
		std::cout << "Generating C..." << std::endl;
		return (new C());
	default:
		break;
	}
	return (NULL);
}

void identify(Base* p)
{
	std::string t;

	if (dynamic_cast<A*>(p))
		t = "A";
	else if (dynamic_cast<B*>(p))
		t = "B";
	else if (dynamic_cast<C*>(p))
		t = "C";
	else
		t = "Unknown type";
	std::cout << "Id of pointer: " << t << std::endl;
}

void identify(Base& p)
{
	std::string t;
	
	try
	{
		(void)dynamic_cast<A&>(p);
		t = "A";
	}
	catch(const std::exception& e)
	{
		try
		{
			(void)dynamic_cast<B&>(p);
			t = "B";
		}
		catch(const std::exception& e)
		{
			try
			{
				(void)dynamic_cast<C&>(p);
				t = "C";
			}
			catch(const std::exception& e)
			{
				t = "Unknown type";
			}
		
		}
	
	}
	std::cout << "Id of reference: " << t << std::endl;
}
