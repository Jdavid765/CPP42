/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:56:31 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/30 23:05:33 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include <string>

int	main(void) {
	std::string		brain;
	std::string*	stringPTR;

	brain = "HI THIS IS BRAIN";
	stringPTR = &brain;
	std::string& stringREF = brain;

	std::cout << "Memory adress Variable : " << &brain << std::endl;
	std::cout << "Memory adress Pointer : " << stringPTR << std::endl;
	std::cout << "memory adress Reference : " << &stringREF << std::endl;
	
	std::cout << "Value for variable : " << brain << std::endl;
	std::cout << "Value for Pointer : " << *stringPTR << std::endl;
	std::cout << "Value for Reference : " << stringREF << std::endl;
	return (0);
}