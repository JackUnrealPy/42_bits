/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agara <agara@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 16:55:49 by agara             #+#    #+#             */
/*   Updated: 2025/10/26 16:55:49 by agara            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H
#include "Contact.hpp"
#include <iostream>
#include <iomanip>

void	getUserInput(std::string &cmd, bool main);
int		get_oldest(Contact contacts[]);
void	display_line(int index, std::string f_name, std::string l_name, std::string n_name);


#endif
