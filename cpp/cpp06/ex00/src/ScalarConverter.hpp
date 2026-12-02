#ifndef SCALAR_CONVERTER_H
# define SCALAR_CONVERTER_H

#include <iostream>
#include <string>
#include <cstdlib>
#include "utils.hpp"

class ScalarConverter
{
private:
	ScalarConverter(void);
	ScalarConverter &operator=(const ScalarConverter &rhs);
	ScalarConverter(const ScalarConverter &src);
	~ScalarConverter(void);
public:
	static void	convert(std::string s);
};


#endif
