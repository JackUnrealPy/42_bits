#include "RPN.hpp"
#include <iostream>

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cerr << "Expecting a RPN expressoion in a single argument" << std::endl;
		return (1);
	}

	RPN	rpn;
	rpn.evaulate(argv[1]);
	
	return (0);
}
