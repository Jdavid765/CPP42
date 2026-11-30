/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:58:14 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/24 22:45:28 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

int	main(void)
{
	Phonebook	phonebook;
	std::string command;

	while (1)
	{
		std::cout << "Enter command : ADD, SEARCH, EXIT" << std::endl;
		std::getline(std::cin, command);
		if (command == "SEARCH")
			phonebook.search();
		else if (command == "ADD")
			phonebook.add_contact();
		else if (command == "EXIT")
		{
			std::cout << "You're lost now all you're contacts Bye !" << std::endl;
			break;
		}
	}
	return (1);
}