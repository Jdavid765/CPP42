/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 09:22:35 by canoduran         #+#    #+#             */
/*   Updated: 2026/06/23 16:15:35 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.h"

int	main(int ac, char **av)
{
	if (ac == 3)
		std::cout <<  av[1] << av[2] << std::endl;
	else
		std::cout << "DOMMAGE" << std::endl;
	return (0);
}