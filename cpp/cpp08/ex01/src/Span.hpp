#ifndef SPAN_H
# define SPAN_H

# include <vector>
# include <stdexcept>

class Span
{
private:
	std::vector<int>	_data;
	unsigned int		_size;
	unsigned int		_maxsize;
public:
	Span();
	Span(unsigned int size);
	Span &operator=(const Span &rhs);
	Span(const Span &src);
	~Span();

	unsigned int		shortestSpan() const;
	unsigned int		longestSpan() const;
	void	addNumber(int n);

	template <typename it>
	void	addNumber(it begin, it end)
	{
		while (begin != end)
		{
			addNumber(*begin);
			begin++;
		}	
	}
};


#endif
