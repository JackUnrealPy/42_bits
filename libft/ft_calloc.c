/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42vienna.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/11 12:02:47 by agara             #+#    #+#             */
/*   Updated: 2024/09/25 16:19:46 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char		*res;

	if (nmemb != 0 && (((size * nmemb) / nmemb) != size))
		return (NULL);
	res = malloc(nmemb * size);
	if (!res)
		return (NULL);
	ft_bzero(res, size * nmemb);
	return (res);
}

// #include <stdio.h>
// int main()
// {
// 	char	*str;
// 	str = ft_calloc(5, sizeof(char));
// 	str[0] = '1';
// 	printf("%s", str);
// 	free(str);
// 	return 0;
// }
