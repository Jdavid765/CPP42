/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:23:06 by canoduran         #+#    #+#             */
/*   Updated: 2026/12/01 14:45:49 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "HumanB.hpp"

HumanB::HumanB(std::string Newname) : name(Newname), weapon(0) {
}

void	HumanB::Attack(void){
	if (weapon)
		std::cout << name << ": Attack with their " << weapon->getType()<< std::endl;
	else
		std::cout << name << ": No weapon" << std::endl;
}

void	HumanB::setWeapon(Weapon& Newweapon){
	weapon = &Newweapon;
}