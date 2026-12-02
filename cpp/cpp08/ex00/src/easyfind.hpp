#ifndef EASYFIND_H
# define EASYFIND_H

# include <algorithm>
# include <stdexcept>

template <typename T>
typename T::iterator easyfind(T &c, int findme)
{
	typename T::iterator it = find(c.begin(), c.end(), findme );
	if (it == c.end())
		throw (std::runtime_error("Not found"));
	return it;
}

#endif
