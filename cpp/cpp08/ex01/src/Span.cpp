#include "Span.hpp"
#include <algorithm>
#include <limits.h>


Span::Span() :_data(0), _size(0), _maxsize(0) {}

Span::Span(unsigned int size) : _data(size), _size(0),  _maxsize(size) {}

Span &Span::operator=(const Span &rhs)
{
	if (this != &rhs)
	{
		_data = rhs._data;
		_size = rhs._size;
	}
	return (*this);
}

Span::Span(const Span &src) : _data(src._data), _size(src._size), _maxsize(src._maxsize) {}

Span::~Span() {}

unsigned int		Span::shortestSpan() const
{
	unsigned int ret = UINT_MAX;
	unsigned int val;
	if (_size < 2)
		throw (std::runtime_error("I need at least 2 numbers to get their span!"));

	std::vector<int> sorted(_data.begin(), _data.begin() + _size);
	std::sort(sorted.begin(), sorted.end());
	for (unsigned int i = 1; i < _size ;i++)
	{
		val = abs(sorted[i - 1] - sorted[i]);
		if (val < ret)
			ret = val;
	}
	return (ret);
}

unsigned int		Span::longestSpan() const
{
	if (_size < 2)
		throw (std::runtime_error("I need at least 2 numbers to get their span!"));
	int max = *std::max_element(_data.begin(), _data.begin() + _size);
	int min = *std::min_element(_data.begin(), _data.begin() + _size);
	return (max - min);
}

void	Span::addNumber(int n)
{
	if (_size == _maxsize)
		throw (std::runtime_error("Span is full"));
	_data[_size] = n;
	_size++;
}
