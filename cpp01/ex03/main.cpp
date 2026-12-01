/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 23:06:33 by canoduran         #+#    #+#             */
/*   Updated: 2026/12/01 14:38:04 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Weapon.hpp"
# include "HumanA.hpp"
# include "HumanB.hpp"

int main(void) {
	{
		Weapon	sword = Weapon("épée de Ganon");

		HumanA	ganon ("ganon", sword);
		ganon.Attack();
		sword.setType("épée de Link");
		ganon.Attack();
	}
	{
		Weapon sword = Weapon("épée de Ganon");

		HumanB	lucina ("lucina");
		lucina.setWeapon(sword);
		lucina.Attack();
		sword.setType("épée de Ike");
		lucina.Attack();
	}
	return (0);
}