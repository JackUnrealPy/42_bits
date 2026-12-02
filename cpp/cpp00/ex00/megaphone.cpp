/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 16:03:41 by agara             #+#    #+#             */
/*   Updated: 2025/10/08 17:28:46by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <locale>
#include <stdio.h>


int main(int argc, char **argv)
{
	int	i;
	int	j;

	setlocale(LC_ALL, "");
    std::cout.imbue(std::locale());    

	if (argc == 1 || !argv[1][0])
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	i = 0;
	while (++i < argc)
	{
		j = -1;
		while (argv[i][++j])
		{
			if (argv[i][j] < 0)
			{
				freopen(NULL,"w",stdout);
				j++;
				if (argv[i][j] == -92)
					std::wcout << L'\u00C4';
				else if (argv[i][j] == -68)
					std::wcout << L'\u00DC';
				else if (argv[i][j] == -74)
					std::wcout << L'\u00D6';
				else
				{
					j--;
					std::cout << argv[i][j];
				}
				freopen(NULL,"w",stdout);
			}
			else if (isalpha(argv[i][j]))
				std::cout <<  (char)toupper(argv[i][j]);
			else
				std::cout << argv[i][j];
		}
	}
	return 0;
}
