/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:22:26 by canoduran         #+#    #+#             */
/*   Updated: 2026/12/01 14:30:41 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

# include <iostream>
# include <string>
# include "Weapon.hpp"

class HumanB {
	private :
		std::string name;
		Weapon*		weapon;

	public :
		HumanB(std::string Newname);
		void	Attack(void);
		void	setWeapon(Weapon& Newweapon);
};

#endif