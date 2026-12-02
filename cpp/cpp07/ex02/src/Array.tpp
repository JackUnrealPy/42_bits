#include "Array.hpp"

template <typename T>
Array<T>::Array()
{
	_data = new T[0];
	_size = 0;
}

template <typename T>
Array<T>::Array(const Array &src) : _data(NULL), _size(0)
{
	*this = src;
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &rhs)
{
	if (this == &rhs)
		return (*this);
	if (_size != rhs.size())
	{
		delete[] _data;
		_size = rhs.size();
		_data = new T[_size];
	}
	for (size_t i = 0; i < _size; i++)
		_data[i] = rhs._data[i];
	return (*this);

}

template <typename T>
Array<T>::Array(unsigned int n)
{
	_data = new T[n];
	_size = n;
}

template <typename T>
T	&Array<T>::operator[](unsigned int id)
{
	if (id >=  static_cast<unsigned int>(_size))
		throw (std::out_of_range("Out of range"));
	return (_data[id]);
}

template <typename T>
const T	&Array<T>::operator[](unsigned int id) const
{
	if (id >=  static_cast<unsigned int>(_size))
		throw (std::out_of_range("Out of range"));
	return (_data[id]);
}

template <typename T>
size_t Array<T>::size() const
{
	return (_size);
}


template <typename T>
Array<T>::~Array()
{
	delete[] _data;
}
