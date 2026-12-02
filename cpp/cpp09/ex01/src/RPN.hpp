#ifndef RPN_H
# define RPN_H

# include <stack>
# include <string>

class RPN
{
private:
	std::stack<int>	_c;
	bool	do_op(char op, int &res);
public:
	RPN(/* args */);
	RPN(const RPN& src);
	RPN &operator=(const RPN&rhs);
	~RPN();

	void	evaulate(const std::string &arg);
};




#endif
