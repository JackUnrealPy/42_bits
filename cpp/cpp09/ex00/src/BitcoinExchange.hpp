#ifndef BTC_H
# define BTC_H

# include <map>
# include <string>

class BitcoinExchange
{
private:
	std::map<std::string, float>	_prices;
public:
	BitcoinExchange(/* args */);
	BitcoinExchange(const BitcoinExchange &src);
	BitcoinExchange &operator=(const BitcoinExchange &rhs);
	~BitcoinExchange();

	void	load_prices(const std::string &fname);
	void	process_input(const std::string &fname);

};

#endif
