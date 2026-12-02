#ifndef PMERGE_ME_H
# define PMERGE_ME_H

# ifndef LOG
#  define LOG 0
# endif

# include <vector>
# include <deque>
# include <stdexcept>

class PmergeMe
{
private:
	unsigned int				*_parsed;
	std::vector<unsigned int>	_vec;
	std::deque<unsigned int>	_deq;
	size_t						_len;
	unsigned int				_vcomparisons;
	unsigned int				_dcomparisons;
	double						_vclock;
	double						_dclock;
	PmergeMe();
	
	void 	logbyid(const std::vector<unsigned int> &ids);
	void 	logbyid(const std::deque<unsigned int> &ids);
	bool	compare(const std::deque<unsigned int> &deq, const unsigned int a, const unsigned int b);
	bool	compare(const std::vector<unsigned int> &vec, const unsigned int a, const unsigned int b);

	template <typename T>
	int		bin_search(const T &vec, int start, int end, const int searchid);
	template <typename T>
	T		rec(T inv);
	template <typename T>
	void	sort(T &cont);
	template <typename T>
	void	make_pairs(T &inv, T &bigs, T &smalls);
	
	template <typename T>
	void	bin_insert(const T &bigs, const T &smalls, T &sorted_bigs);


public:
	PmergeMe(int argc);
	PmergeMe(const PmergeMe &src);
	PmergeMe &operator=(const PmergeMe &rhs);
	~PmergeMe();

	void	parse_input(char **argv);
	void	display() const;
	void	run();
};


#endif
