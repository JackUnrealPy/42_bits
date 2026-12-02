#ifndef ARRAY_H
# define ARRAY_H

# include <cstddef>
# include <stdexcept>

template <typename T>
class Array
{
private:
	T 		*_data;
	size_t _size;
public:
	Array();
	Array(unsigned int n);
	Array(const Array &src);
	Array &operator=(const Array &rhs);
	~Array();

	T &operator[](unsigned int id);
	const T &operator[](unsigned int id) const;

	size_t size() const;
};

# include "Array.tpp"

#endif
