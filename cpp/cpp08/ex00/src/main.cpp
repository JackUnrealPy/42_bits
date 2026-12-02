#include "easyfind.hpp"
#include <vector>
#include <list>
#include <stack>
#include <iostream>
#include <string>

int main()
{
	std::vector<int> numsv;
	std::list<int> numsl;

	for (int i = 0; i < 5; i++)
	{
		numsv.push_back(i);
		numsl.push_back(i);
	}

	try
	{
		std::vector<int>::iterator it =  easyfind(numsv, 2);
		std::cout << "Found: " << *it << std::endl;
		it =  easyfind(numsv, 9);
		std::cout << "Found: " << *it << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	try
	{
		std::list<int>::iterator it =  easyfind(numsl, 1);
		std::cout << "Found: " << *it << std::endl;
		
		it =  easyfind(numsl, 9);
		std::cout << "Found: " << *it << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	return 0;
}
