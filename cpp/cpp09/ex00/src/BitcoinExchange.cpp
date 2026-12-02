#include "BitcoinExchange.hpp"
#include <stdexcept>
#include <fstream>
#include <iostream>
#include <stdlib.h>
#include <algorithm>
#include <limits.h>

BitcoinExchange::BitcoinExchange() {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &src)
{
	*this = src;
}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange &rhs)
{
	if (this != &rhs)
		this->_prices = rhs._prices;
	return (*this);

}

BitcoinExchange::~BitcoinExchange()
{
}

static bool	is_price_valid(const std::string &price, float &val)
{
	bool	dot = 0;
	if (price[0] == '-')
	{
		std::cerr << "Error: not a positive number." << std::endl;
		return (0);
	}
	if (price.length() == 0)
	{
		std::cerr << "Error: missing data" << std::endl;
		return (0);
	}
	for (unsigned int i = 0; i < price.length(); i++)
	{
		if (price[i] == '.')
		{
			if (dot || i == price.length() - 1 || i == 0)
			{
				std::cerr << "Error: bad input => " << price << std::endl;
				return (0);
			}
			dot = 1;
		}
		else if (!isdigit(price[i]))
		{
			std::cerr << "Error: bad input => " << price << std::endl;
			return (0);
		}
	}
	val = atof(price.c_str());
	if (val >= static_cast<double>(INT_MAX))
	{
		std::cerr << "Error: too large a number." << std::endl;
		return (0);
	}
	return (1);
}

static bool is_leap_year(int year)
{
	if (year % 4)
		return (0);
	if (year % 100)
	{
		if (year % 400)
			return (1);
		return (0);
	}
	return (1);
}

static bool	is_date_valid(const std::string &date)
{
	bool ret = 1;
	int years, months, days;
	int days_of_months[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	
	if (date.length() != 10)
		ret = 0;
	std::string::const_iterator it = date.begin();
	while (it != date.end())
	{
		if (it - date.begin() == 4 || it - date.begin() == 7 )
		{
			if (*it != '-')
				ret = 0;
		}
		else if (!std::isdigit(*it))
			ret = 0;
		it++;
	}
	if (sscanf(date.c_str(), "%d-%d-%d", &years, &months, &days) != 3)
		ret = 0;
	else if (years < 1 || months > 12 || months < 1)
		ret = 0;
	if (ret && is_leap_year(years))
		days_of_months[1] = 29;
	if (ret && (days_of_months[months - 1] < days || days <= 0))
		ret = 0;
	if (!ret)
		std::cerr << "Error: bad input => " << date << std::endl;
	return (ret);
}

void	BitcoinExchange::load_prices(const std::string &fname)
{
	std::string		buffer;
	std::ifstream	file(fname.c_str());
	
	if (!file.is_open())
		throw(std::runtime_error("Couldnt open database."));
	
	if (!getline(file, buffer) || buffer.compare("date,exchange_rate"))
		throw(std::runtime_error("Invalid format"));

	size_t	comma;
	float	val;
	while (getline(file, buffer))
	{
		comma = buffer.find(',', 0);
		if (comma == buffer.npos)
		{
			std::cerr << "Couldnt process line: " << buffer << std::endl;
			continue;
		}
		if (!is_date_valid(buffer.substr(0, comma)))
			continue;
		if (!is_price_valid(buffer.substr(comma + 1), val))
			continue;
		_prices[buffer.substr(0, comma)] =  val;
	}
}

void	BitcoinExchange::process_input(const std::string &fname)
{
	std::string		buffer;
	std::ifstream	file(fname.c_str());
	
	if (!file.is_open())
		throw(std::runtime_error("Error: could not open file."));
	
	if (!getline(file, buffer) || buffer.compare("date | value"))
		throw(std::runtime_error("Error: Invalid format"));

	size_t		del;
	float		val;
	std::string	date;

	while (getline(file, buffer))
	{
		del = buffer.find(" | ", 0);
		if (del == buffer.npos)
		{
			std::cerr << "Error: bad input => " << buffer << std::endl;
			continue;
		}
		date = buffer.substr(0, del);
		if (!is_date_valid(date))
			continue;
		if (!is_price_valid(buffer.substr(del + 3), val))
			continue;
		if (val >= 1000 && buffer.substr(del + 3, 4).compare("999."))
		{
			std::cerr << "Error: too large a number." << std::endl;
			continue;
		}

		std::map<std::string, float>::iterator it = _prices.lower_bound(date);
		if (it->first != date)
		{
			if (it == _prices.begin())
			{
				std::cerr << "No data." << std::endl;
				continue;
			}
			it--;
		}
		std::cout << date << " => " << val << " => " << it->second * val << std::endl;
	}
}
