#include "RPN.hpp"
#include <iostream>
#include <limits.h>

RPN::RPN(/* args */)
{
}

RPN::RPN(const RPN &src)
{
	*this = src;
}

RPN& RPN::operator=(const RPN &rhs)
{
	if (this != &rhs)
		this->_c = rhs._c;
	return (*this);
}

RPN::~RPN()
{
}

static bool	isoperator(char c)
{
	if (c == '+' || c == '-' ||c == '*' || c == '/')
		return (1);
	return (0);
}

bool	RPN::do_op(char op, int &res)
{
	long second, first;
	second = _c.top();
	_c.pop();
	first =  _c.top();
	_c.pop();
	switch (op)
	{
	case '+':
		res = first + second;
		if (first + second > INT_MAX)
			return (0);
		break;
	case '-':
		res = first - second;
		break;
	case '*':
		if (first * second > INT_MAX)
			return (0);
		res = first * second;
		break;
	case '/':
		if (second == 0)
			return (0);
		res = first / second;
		break;
	default:
		break;
	}
	return (1);
}

void	RPN::evaulate(const std::string &arg)
{
	bool	del = 1;
	int		res;
	for (unsigned int i = 0; i < arg.length(); i++)
	{
		if (isspace(arg[i]))
		{
			del = 1;
			continue;
		}
		if (!del)
		{
			std::cerr << "Error" << std::endl;
			return ;
		}
		if (isdigit(arg[i]))
			_c.push(arg[i] - '0');
		else if(isoperator(arg[i]))
		{
			if ((_c.size() < 2) || !do_op(arg[i], res))
			{
				std::cerr << "Error" << std::endl;
				return ;
			}
			_c.push(res);
		}
		else
		{
			std::cerr << "Error" << std::endl;
			return ;
		}
		del = 0;
	}
	if (_c.size() != 1)
	{
		std::cerr << "Error" << std::endl;
		return ;
	}
	std::cout << _c.top() << std::endl;
}
