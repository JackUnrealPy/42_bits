#include "BitcoinExchange.hpp"
#include <iostream>

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cerr << "filename as single argument..." << std::endl;
		return (0);
	}

	BitcoinExchange	a;

	try
	{
		a.load_prices("data.csv");
		a.process_input(argv[1]);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	return (0);
}
