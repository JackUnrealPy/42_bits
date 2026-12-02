#include "utils.hpp"

static mytype validateFloat(std::string s)
{
	int	dot = 0;
	size_t i = (s[0] == '-') ? 1 : 0;
	while(i < s.length() - 1)
	{
		if (s[i] == '.')
		{
			if (i == 0 || (i == 1 && s[0] == '-') || dot || !isdigit(s[i + 1]))
				return (INVALID);
			dot = 1;
		}
		else if (!isdigit(s[i]))
			return (INVALID);
		i++;
	}
	if (s.at(s.length() - 1) != 'f')
	{
		if (!isdigit(s.at(s.length() - 1)))
			return (INVALID);
		return (DOUBLE);
	}
	return (FLOAT);
}

static mytype validateInt(std::string s)
{
	for (size_t i = 0; i < s.length(); i++)
	{
		if (!i && s[i] == '-')
			continue ;
		if (!isdigit(s[i]))
			return (INVALID);
	}
	return (INT);
}

static int isSpecial(std::string s)
{
	std::string	spec[] = { "+inf", "-inf", "nan", "+inff", "-inff", "nanf"};

	for (size_t i = 0; i < (sizeof(spec) / sizeof(spec[0])); i++)
	{
		if (spec[i] == s)
			return (1);
	}
	return (0);
}

mytype validateInput(std::string s)
{
	if ((s.length() == 1 && !isdigit(s[0])) ||
		(s.length() == 3 && s[0] == '\'' && s[2] == '\''))
		return (CHAR);
	if (isSpecial(s))
		return (SPECIAL);
	if (s.find('.') != s.npos)
			return (validateFloat(s));
	return (validateInt(s));
}

void	printChar(int s)
{
	if (isprint(s))
		std::cout << "char: '" << static_cast<char>(s) << "'" << std::endl;
	else
		std::cout << "char: Non printable" << std::endl;
	std::cout << s << std::endl;
	std::cout.precision(1);
	std::cout << std::fixed << static_cast<double>(s) << std::endl;
	std::cout << static_cast<float>(s) << "f" <<  std::endl;
}

void	printNum(double s)
{
	if (s < 32 || s > 127)
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(s) << "'" << std::endl;

	if (s > std::numeric_limits<int>::max() || s < std::numeric_limits<int>::min())
		std::cout << "int: impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(s) << std::endl;

	std::cout.precision(1);
	if (s >= std::numeric_limits<float>::max() || s <= -std::numeric_limits<float>::max())
		std::cout << "float: impossible" << std::endl;
	else
		std::cout  << std::fixed << "float: " << static_cast<float>(s) << "f" << std::endl;
	if (s == std::numeric_limits<double>::infinity() || s == -std::numeric_limits<double>::infinity())
		std::cout << "double: impossible" << std::endl;
	else
		std::cout << std::fixed << "double: " << static_cast<double>(s) << std::endl;
}

void	printSpec(std::string s)
{
	if (s == "nan" || s == "nanf")
	{
		std::cout << "char: impossible" << std::endl; 
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
	}
	else if (s == "+inf" || s == "+inff")
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: +inff" << std::endl;
		std::cout << "double: +inf" << std::endl;
	}
	else if (s == "-inf" || s == "-inff")
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: -inff" << std::endl;
		std::cout << "double: -inf" << std::endl;
	}
}
