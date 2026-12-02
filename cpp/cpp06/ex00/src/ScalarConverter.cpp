#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &rhs)
{
	if (this != &rhs)
		*this = rhs;
	return (*this);
}

ScalarConverter::ScalarConverter(const ScalarConverter &src)
{
	(void)src;
}

ScalarConverter::~ScalarConverter() {}


void	ScalarConverter::convert(std::string s)
{
	char	c;

	switch (validateInput(s))
	{
	case INVALID:
		std::cout << s << " is not a valid primitive type!" << std::endl;
		break;
	case SPECIAL:
		printSpec(s);
		break;
	case CHAR:
		c = s.length() == 1 ? s[0] : s[1];
		printChar(c);
		break;
	case INT: case FLOAT: case DOUBLE:
		printNum(std::strtod(s.c_str(), NULL));
		break;
	}
}
