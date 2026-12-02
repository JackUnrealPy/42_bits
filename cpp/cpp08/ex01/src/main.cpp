#include "Span.hpp"
#include <iostream>
#include <limits.h>

int main()
{
	try
	{
		Span	copy;
		Span	s(4);
		s.addNumber(-2);
		s.addNumber(-1);
		s.addNumber(INT_MAX);
		s.addNumber(INT_MIN);
		std::cout << "shortest span: " << s.shortestSpan() << std::endl;
		std::cout << "longest span: " << s.longestSpan() << std::endl;
		copy = s;
		std::cout << "shortest span: " << copy.shortestSpan() << std::endl;
		std::cout << "longest span: " << copy.longestSpan() << std::endl;
		s.addNumber(1);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << std::endl << std::endl;

	try
	{
		Span				large(200000);
		std::vector<int>	nums;
		for (int i = 0; i < 200000; i++)
		{
			nums.push_back(i * 2);
		}
		large.addNumber(nums.begin(), nums.end());
		std::cout << "shortest span: " << large.shortestSpan() << std::endl;
		std::cout << "longest span: " << large.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << std::endl << std::endl;
	
	try
	{
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	return (0);
}
