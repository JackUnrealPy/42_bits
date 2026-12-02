/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/26 17:24:18 by agara             #+#    #+#             */
/*   Updated: 2024/09/26 18:18:23 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static int	print_digit(unsigned int num)
{
	unsigned int	first_digits;
	int				digit;
	int				res;

	res = 0;
	digit = num +48;
	if (num / 10 == 0)
	{
		write(1, &digit, 1);
		res++;
		return (res);
	}
	first_digits = num / 10;
	digit = (num % 10) + 48;
	res += print_digit(first_digits);
	write(1, &digit, 1);
	return (++res);
}

int	ft_putunsigned(unsigned int num)
{
	int	res;

	res = 0;
	res += print_digit(num);
	return (res);
}
