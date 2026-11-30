/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:20:09 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/30 20:47:24 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Zombie.hpp"

Zombie::Zombie() {
}

void	Zombie::SetName(std::string Newname) {
	name = Newname;
}

void	Zombie::announce(void) {
	std::cout << name << ": eh ouiiiii" << std::endl;
}