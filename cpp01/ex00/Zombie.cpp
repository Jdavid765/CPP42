/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 23:27:22 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/30 18:02:54 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Zombie.hpp"

Zombie::Zombie(std::string Newname) : name(Newname){
}

void	Zombie::announce(void) {
	
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}