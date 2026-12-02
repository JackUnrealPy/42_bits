/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/26 15:29:14 by agara             #+#    #+#             */
/*   Updated: 2024/09/26 18:18:52 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static int	print_digit(unsigned int num, char *set)
{
	unsigned int	first_digits;
	int				digit;
	int				res;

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

int	ft_printhex(unsigned int hex, char charcase)
{
	char	*set;
	int		res;

	res = 0;
	if (charcase >= 'A' && charcase <= 'Z')
		set = "0123456789ABCDEF";
	else
		set = "0123456789abcdef";
	res += print_digit(hex, set);
	return (res);
}
