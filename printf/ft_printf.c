/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/25 17:51:47 by agara             #+#    #+#             */
/*   Updated: 2024/10/03 21:55:23 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_formats(char spec, va_list arg, int *straypercent)
{
	int	res;

	res = 0;
	if (spec == 'd' || spec == 'i')
		res += ft_putnbr_fd(va_arg(arg, int), 1);
	else if (spec == 'u')
		res += ft_putunsigned(va_arg(arg, unsigned int));
	else if (spec == 's')
		res += ft_putstr_fd(va_arg(arg, char *), 1);
	else if (spec == '%')
		res += ft_putchar_fd('%', 1);
	else if (spec == 'c')
		res += ft_putchar_fd(va_arg(arg, int), 1);
	else if (spec == 'x' || spec == 'X')
		res += ft_printhex(va_arg(arg, unsigned int), spec);
	else if (spec == 'p')
		res += ft_printptr(va_arg(arg, unsigned long long));
	else
	{
		res += ft_putchar_fd('%', 1);
		res += ft_putchar_fd(spec, 1);
		*straypercent = 1;
	}
	return (res);
}

static int	parse(va_list arg, const char *s, int formatter)
{
	int	i;
	int	res;
	int	straypercent;

	straypercent = 0;
	i = -1;
	res = 0;
	while (s[++i])
	{
		if (formatter == 0 && s[i] == '%')
			formatter = 1;
		else if (formatter == 0)
			res += ft_putchar_fd(s[i], 1);
		else if (formatter == 1)
		{
			res += handle_formats(s[i], arg, &straypercent);
			formatter = 0;
		}
	}
	if (formatter == 1 && straypercent == 0)
		return (-1);
	else if (formatter == 1 && straypercent == 1)
		res += ft_putchar_fd('%', 1);
	return (res);
}

int	ft_printf(const char *s, ...)
{
	va_list		ptr;
	int			res;
	int			formatter;

	formatter = 0;
	if (!s)
		return (-1);
	va_start(ptr, s);
	res = parse(ptr, s, formatter);
	va_end(ptr);
	return (res);
}
