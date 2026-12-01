/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:13:16 by canoduran         #+#    #+#             */
/*   Updated: 2026/12/01 14:06:19 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Weapon.hpp"

Weapon::Weapon(std::string Newtype) {
	type = Newtype;
}

const	std::string& Weapon::getType(void) const {
	return (type);
}

void	Weapon::setType(std::string Newtype) {
	type = Newtype;
}