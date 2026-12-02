/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printptr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/26 17:16:55 by agara             #+#    #+#             */
/*   Updated: 2024/09/26 21:04:34 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static int	print_digit(unsigned long long num, char *set)
{
	long long	first_digits;
	int			digit;
	int			res;

	res = 0;
	if (num / 16 == 0)
	{
		digit = set[num];
		write(1, &digit, 1);
		return (++res);
	}
	first_digits = num / 16;
	digit = (set[num % 16]);
	res += print_digit(first_digits, set);
	write(1, &digit, 1);
	return (++res);
}

int	ft_printptr(unsigned long long hex)
{
	char	*set;
	int		res;

	res = 2;
	if (!hex)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	set = "0123456789abcdef";
	write(1, "0x", 2);
	res += print_digit(hex, set);
	return (res);
}
