/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 17:51:44 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/24 22:20:38 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"

int	Contact::set_contact() {
	
	std::cout << "First name -> ";
	std::getline(std::cin, first_name);

	std::cout << "Last name ->";
	std::getline(std::cin, last_name);

	std::cout << "nickname ->";
	std::getline(std::cin, nickname);

	std::cout << "phone_number ->";
	std::getline(std::cin, phone_number);

	std::cout << "darkest secret ->";
	std::getline(std::cin, darkest_secret);

	if (first_name.empty() || last_name.empty() || nickname.empty() ||
		phone_number.empty() || darkest_secret.empty())
	{
		std::cout << "One variable is empty" << std::endl;
		return (0);
	}

	for(int i = 0; i < (int)phone_number.length(); i++) {
		if (!isdigit(phone_number[i])) {
			std::cout << "Is not a digit" << std::endl;
			return (0);
		}
	}
	return (1);
};

void	Contact::display_all() {

	std::cout << "First name -> " << first_name << std::endl;
	std::cout << "Last name -> " << last_name << std::endl;
	std::cout << "Nickname -> " << nickname << std::endl;
	std::cout << "Phone number -> " << phone_number << std::endl;
	std::cout << "Darkest secret -> " << darkest_secret << std::endl;
}

std::string	truncate(std::string str) {
	
	if (str.length() > 10)
		return (str.substr(0.9) + '.');
	return (str);
}

void	Contact::display_litlle(int index) {
	
	std::cout << std::setw(10) << index << "|";
	std::cout << std::setw(10) << truncate(first_name) << "|";
	std::cout << std::setw(10) << truncate(last_name) << "|";
	std::cout << std::setw(10) << truncate(nickname) << std::endl;
}