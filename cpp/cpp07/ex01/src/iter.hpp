#ifndef ITER_H
# define ITER_H

template <typename T> void iter(T arr[], const unsigned int size, void (*f)(const T &))
{
	for (unsigned int i = 0; i < size; i++)
		f(arr[i]);
}

template <typename T> void iter(T arr[], const unsigned int size, void (*f)(T &))
{
	for (unsigned int i = 0; i < size; i++)
		f(arr[i]);
}

#endif
