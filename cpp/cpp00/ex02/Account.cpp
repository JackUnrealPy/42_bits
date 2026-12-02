/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 16:55:56 by agara             #+#    #+#             */
/*   Updated: 2025/10/26 16:55:57 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Account.hpp"
#include <iostream>
#include <ctime>

	int	Account::_nbAccounts = 0;
	int	Account::_totalAmount = 0;
	int	Account::_totalNbDeposits = 0;
	int	Account::_totalNbWithdrawals = 0;
	
	Account::Account( int initial_deposit )
	{
		_accountIndex = _nbAccounts++;
		_totalAmount += initial_deposit;
		_amount = initial_deposit;
		_nbDeposits = 0;
		_nbWithdrawals = 0;
		_displayTimestamp();
		std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";created" << std::endl;
	}

	Account::~Account( void )
	{
		_displayTimestamp();
		std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";closed" << std::endl;
	}

	void	Account::makeDeposit( int deposit )
	{
		_displayTimestamp();
		std::cout << " index:" << _accountIndex << ";p_amount:" << _amount << ";deposit:" << deposit << ";amount:" << (_amount + deposit) << ";nb_deposits:" << _nbDeposits << std::endl;
		_totalAmount += deposit;
		_amount += deposit;
		_nbDeposits++;
		_totalNbDeposits++;

	}

	bool	Account::makeWithdrawal( int withdrawal )
	{
		int startbalance;
		int succes;

		if (withdrawal > _amount)
			succes = 0;
		else 
			succes = 1;
		startbalance = _amount;
		if (succes)
		{
			_amount -= withdrawal;
			_totalAmount -= withdrawal;
			_nbWithdrawals++;
			_totalNbWithdrawals++;
		}
		_displayTimestamp();
		std::cout << " index:" << _accountIndex << ";p_amount:" << startbalance << ";withrawal:";
		if (succes)
		{
			std::cout << withdrawal << ";amount:" << _amount << ";nb_withrawals:" << _nbWithdrawals << std::endl;
			return (1);
		}
		std::cout << "refused" << std::endl;
		return (0);
	}

	int		Account::checkAmount( void ) const
	{
		return (_amount);
	}

	void	Account::displayStatus( void ) const
	{
		_displayTimestamp();
		std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";deposits:" << _nbDeposits << ";withrawals:" << _nbWithdrawals << std::endl;
	}


	int	Account::getNbAccounts(void)
	{
		return (_nbAccounts);
	}

	int	Account::getTotalAmount(void)
	{
		return (_totalAmount);
	}

	int	Account::getNbDeposits(void)
	{
		return (_totalNbDeposits);
	}

	int	Account::getNbWithdrawals(void)
	{
		return (_totalNbWithdrawals);
	}


	void	Account::displayAccountsInfos(void)
	{
		_displayTimestamp();
		std::cout << " accounts:" << _nbAccounts << ";total:" << getTotalAmount() << ";deposits:" << _totalNbDeposits << ";withdrawals:" << _totalNbWithdrawals << std::endl;
	}
	
	void	Account::_displayTimestamp( void )
	{
		time_t	time;
		char	buffer[20];

		std::time(&time);
		std::strftime(buffer, 20, "%Y%m%d_%H%M%S", std::localtime(&time));
		std::cout << "[" << buffer << "]";
	}

	Account::Account( void )
	{
		std::cout << "closed" << std::endl;
	}
