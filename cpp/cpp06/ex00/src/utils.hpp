#ifndef UTILS_H
# define UTILS_H

# include <string>
# include <ctype.h>
# include <iostream>
# include <limits>



typedef enum e_type
{
	CHAR,
	INT,
	FLOAT,
	DOUBLE,
	SPECIAL,
	INVALID	
} mytype;

mytype	validateInput(std::string s);
void	printSpec(std::string s);
void	printNum(double s);
void	printChar(int s);

#endif
