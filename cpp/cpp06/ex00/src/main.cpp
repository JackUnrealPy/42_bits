#include "ScalarConverter.hpp"

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cout << "The program accepts a primitive type: c 42 42.0 4.2f" << std::endl;
		return (1);
	}
	ScalarConverter::convert(argv[1]);

	return (1);
}
