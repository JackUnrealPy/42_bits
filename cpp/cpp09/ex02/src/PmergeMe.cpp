#include "PmergeMe.hpp"
#include <iostream>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <utility>
#include <algorithm>
#include <ctime>
#include <cmath>
#include <iomanip>

void	PmergeMe::display() const
{
	std::cout << "Before:	";
	if (_len <= 32)
	{
		for (size_t i = 0; i < _len; i++)
			std::cout << _parsed[i] << " ";
		std::cout << std::endl << "After:	";
		std::vector<unsigned int>::const_iterator it = _vec.begin();
		std::vector<unsigned int>::const_iterator end = _vec.end();
		while (it != end)
		{
			std::cout << *it << " ";
			it++;
		}
	}
	else 
	{
		for (size_t i = 0; i < 5; i++)
			std::cout << _parsed[i] << " ";
		std::cout << "[...]" << std::endl << "After:	";
		for (size_t i = 0; i < 5; i++)
			std::cout << _vec[i] << " ";
		std::cout <<"[...]";
	}
	std::cout << std::endl;
	std::cout << std::setprecision(5);
	std::cout << std::fixed;
	std::cout << "Time to process a range of " << _len <<" elements with std::vector: "  << _vclock << " us" << std::endl;
	std::cout << "Time to process a range of " << _len <<" elements with std::deque: " << _dclock << " us" << std::endl;
}

void 	PmergeMe::logbyid(const std::vector<unsigned int> &ids)
{
	std::vector<unsigned int>::const_iterator it = ids.begin();
	while (it != ids.end())
	{
		std::cout << "id: " << *it << " val: " << _vec[*it] << std::endl; 
		it++;
	}
	std::cout << std::endl;
}

void 	PmergeMe::logbyid(const std::deque<unsigned int> &ids)
{
	std::deque<unsigned int>::const_iterator it = ids.begin();
	while (it != ids.end())
	{
		std::cout << "id: " << *it << " val: " << _deq[*it] << std::endl; 
		it++;
	}
	std::cout << std::endl;
}

PmergeMe::PmergeMe()
{
}

PmergeMe::PmergeMe(const PmergeMe &src)
{
	*this = src;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &rhs)
{
	if (this != &rhs)
	{
		_parsed = rhs._parsed;
		_vec = rhs._vec;
		_deq = rhs._deq;
		_len = rhs._len;
		_vcomparisons = rhs._vcomparisons;
		_dcomparisons = rhs._dcomparisons;
		_vclock = rhs._vclock;
		_dclock = rhs._dclock;
	}
	return (*this);
}

PmergeMe::~PmergeMe()
{
	delete []_parsed;
}

PmergeMe::PmergeMe(int argc) : _vcomparisons(0), _dcomparisons(0)
{
	_parsed = new unsigned int[argc - 1];
	_len = argc  - 1;
	for (size_t i = 0; i < _len; i++)
		_parsed[i] = 0;
}

void	PmergeMe::parse_input(char **argv)
{
	long	num;
	size_t	arglen;

	for (size_t i = 0; i < _len; i++)
	{
		arglen = strlen(argv[i + 1]);
		for (size_t j = 0; j < arglen; j++)
		{
			if (!isdigit(argv[i + 1][j]))
				throw (std::runtime_error("Error: Invalid input format."));
		}
		num = std::strtol(argv[i + 1], NULL, 10);
		if (errno || static_cast<unsigned int>(num) != num)
			throw (std::out_of_range("Error: Value is out of range"));
		_parsed[i] = num;
	}
}

template <typename T>
static T mirror(T &bigs, T &smalls, T &sorted_bigs)
{
	T	res;
	typename T::iterator bigit;

	for (size_t i = 0; i < sorted_bigs.size(); i++)
	{
		bigit = std::find(bigs.begin(), bigs.end(), sorted_bigs[i]);
		res.push_back(smalls[bigit - bigs.begin()]);
	}
	return (res);
}

bool	PmergeMe::compare(const std::deque<unsigned int> &deq, const unsigned int ida, const unsigned int idb)
{
	(void) deq;
	_dcomparisons++;
	if (LOG > 2)
		std::cout << "comparing " << _deq[ida] << " and " << _deq[idb] << std::endl;
	return (_deq[ida] > _deq[idb]);
}

bool	PmergeMe::compare(const std::vector<unsigned int> &vec, const unsigned int ida, const unsigned int idb)
{
	(void) vec;
	_vcomparisons++;
	if (LOG > 2)
		std::cout << "comparing " << _vec[ida] << " and " << _vec[idb] << std::endl;
	return (_vec[ida] > _vec[idb]);
}

template <typename T>

void	PmergeMe::make_pairs(T &inv, T &bigs, T &smalls)
{
	unsigned int i = 0;
	while (i < inv.size() - 1)
	{
		if (compare(bigs, inv[i], inv[i + 1]))
		{
			bigs.push_back(inv[i]);
			smalls.push_back(inv[i + 1]);
		}
		else
		{
			bigs.push_back(inv[i + 1]);
			smalls.push_back(inv[i]);
		}
		i+= 2;
	}
}

template <typename T>
static size_t	get_pair_id(const T &sorted, const T &ogseq, int insert)
{
	size_t	res = 0;
	while (1)
	{
		if (static_cast<unsigned int>(insert) >= ogseq.size())
		{
			res = sorted.size() - 1;
			break;
		}
		if (sorted[res] == ogseq[insert])
		{
			res--;
			break;
		}
		res++;
	}
	return (res);
}

template <typename T>
void	PmergeMe::bin_insert(const T &bigs, const T &smalls, T &sorted_bigs)
{
	int pos;
	int	jnumf = 1;
	int	jnums = 3;	
	int temp;
	int insert = (3 > smalls.size()) ? smalls.size() : 3;

	if (LOG > 1)
	{
		std::cout << "Bin insert:" << std::endl << "Sorted bigs: " << std::endl;
		logbyid(sorted_bigs);
	}
	for (size_t i = 1; i < smalls.size(); i++)
	{
		insert--;
		if (insert < jnumf)
		{
			temp = jnums;
			jnums = (2 * jnumf) + jnums;
			jnumf = temp;
			insert = jnums - 1;
			if (static_cast<unsigned int>(insert) >= smalls.size())
				insert = smalls.size() - 1;
		}
		pos = bin_search(sorted_bigs, 0,get_pair_id(sorted_bigs, bigs, insert), smalls[insert]);
		sorted_bigs.insert(sorted_bigs.begin() + pos, smalls[insert]);
	}
}

template <typename T>
T	PmergeMe::rec(T inv)
{
	if (inv.size() == 1)
		return (inv);
	T 	bigs, sorted_bigs, smalls;
	
	make_pairs(inv, bigs, smalls);
	if (LOG > 1)
	{
		std::cout << "Created pairs: Bigs: " << std::endl;
		logbyid(bigs);;
		std::cout << "Smalls: " << std::endl;
		logbyid(smalls);;
		std::cout << std::endl;
	}
	sorted_bigs = rec(bigs);
	smalls = mirror(bigs, smalls, sorted_bigs);
	bigs = sorted_bigs;
	if (inv.size() % 2)
		smalls.push_back(inv[inv.size() - 1]);
	sorted_bigs.insert(sorted_bigs.begin(), *(smalls.begin()));	
	bin_insert(bigs, smalls, sorted_bigs);
	return(sorted_bigs);
}


template <typename T>
int	PmergeMe::bin_search(const T &vec, int start, int end, const int searchid)
{
	if (start > end)
		return (start);
	if (start == end)
	{
		if (compare(vec, vec[start] , searchid))
			return (start);
		return (start + 1);
	}
	int mid = (start + end) / 2;
	if (compare(vec, vec[mid], searchid))
		return (bin_search(vec, start, mid - 1, searchid));
	return (bin_search(vec, mid + 1, end, searchid));
}

template <typename T>
void	PmergeMe::sort(T &cont)
{
	T sorted;
	T indexes;

	for (unsigned int i = 0; i < _len; i++)
		indexes.push_back(i);
	indexes = rec(indexes);
	for (size_t i = 0; i < _len; i++)
		sorted.push_back(cont[indexes[i]]);
	cont = sorted;
}

static void	start_clock(double &cl)
{
	cl = static_cast<double>(std::clock());
}

static void	stop_clock(double &cl)
{
	cl = static_cast<double>(std::clock() - cl) / CLOCKS_PER_SEC * 1000000;
}

static int get_comp_limit(int n)
{
    int sum = 0;
    for (int k = 1; k <= n; ++k) {
        double value = (3.0 / 4.0) * k;
        sum += static_cast<int>(ceil(log2(value)));
    }
    return sum;
}

void	PmergeMe::run()
{
	start_clock(_vclock);
	_vec = std::vector<unsigned int>(_parsed, _parsed + _len);
	sort(_vec);
	stop_clock(_vclock);


	start_clock(_dclock);
	_deq = std::deque<unsigned int>(_parsed, _parsed + _len);
	sort(_deq);
	stop_clock(_dclock);
	if (LOG)
	{
		std::cout << "VECTOR:" << std::endl;
		std::cout  << "comparisons: " << _vcomparisons << std::endl;
		std::cout << "DEQUE:" << std::endl;
		std::cout  << "comparisons: " << _dcomparisons << std::endl;
		std::cout << "worst case: " << get_comp_limit(_len) << std::endl;
	}
}

