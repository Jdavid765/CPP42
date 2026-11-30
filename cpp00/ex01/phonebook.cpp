/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 09:22:35 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/24 22:52:59 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

Phonebook::Phonebook() : next(0), oldest(0){
	
}

void	Phonebook::add_contact() {
	
	std::cout << "Adding a Contact" << std::endl;
	if (!list[oldest].set_contact())
		return ;
	std::cout << "New contact was added" << std::endl;
	oldest = (oldest + 1) % 8;
	if (next < 8)
		next++;
}

void	Phonebook::search() {
	
	std::string	command;
	int			index;

	if(!next) {
		std::cout << "The list about contact was empty" << std::endl;
		return ;
	}
		std::cout << std::setw(10) << "Index" << "|"
			<< std::setw(10) << "First Name" << "|"
			<< std::setw(10) << "Last Name" << "|"
			<< std::setw(10) << "Nickname" << std::endl;
		for (int i = 0; i < next; ++i)
			list[i].display_litlle(i);
		std::cout << "Enter the index for the contact";
		std::getline(std::cin, command);
		if (command.length() != 1 || !std::isdigit(command[0])) {
			std::cout << "Invalid index" << std::endl;
			return;
		}
		index = command[0] - '0';
		if (index < 0 || index >= next) {
			std::cout << "Index not in the range" << std::endl;
			return;
		}
		list[index].display_all();
}