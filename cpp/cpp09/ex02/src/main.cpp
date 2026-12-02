#include "PmergeMe.hpp"
#include <iostream>

int main(int argc, char **argv)
{
	if (argc < 3)
	{
		std::cerr << "Error: Not enough arguments." << std::endl;
		return (0);
	}
	PmergeMe pm(argc);

	try
	{
		pm.parse_input(argv);
		pm.run();
		pm.display();
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	return (0);
}
