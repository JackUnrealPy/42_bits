/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/11 12:03:52 by agara             #+#    #+#             */
/*   Updated: 2024/09/26 18:11:57 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static int	print_digit(int num, int fd)
{
	int	first_digits;
	int	digit;
	int	res;

	res = 0;
	digit = num +48;
	if (num / 10 == 0)
	{
		write(fd, &digit, 1);
		res += 1;
		return (res);
	}
	first_digits = num / 10;
	digit = (num % 10) + 48;
	res += print_digit(first_digits, fd);
	write(fd, &digit, 1);
	return (++res);
}

int	ft_putnbr_fd(int n, int fd)
{
	int	res;

	res = 0;
	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		res += 11;
	}
	else if (n < 0)
	{
		write(fd, "-", 1);
		res += (print_digit(n * -1, fd) + 1);
	}
	else
		res += print_digit(n, fd);
	return (res);
}

// int main()
// {
// 	ft_putnbr_fd(123, 1);
// 	return 0;
// }