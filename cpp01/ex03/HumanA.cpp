/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:21:26 by canoduran         #+#    #+#             */
/*   Updated: 2026/12/01 14:37:39 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "HumanA.hpp"

HumanA::HumanA(std::string Newname, Weapon& weaponREF) : name(Newname), weapon(weaponREF) {
}

void	HumanA::Attack(void) {
	std::cout << name << ": Attack with their " << weapon.getType() << std::endl;
}