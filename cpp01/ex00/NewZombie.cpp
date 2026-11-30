/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   NewZombie.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:06:46 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/30 18:06:03 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Zombie.hpp"

Zombie*	NewZombie( std::string Newname) {
	Zombie*	inspecteur = new Zombie(Newname);
	return (inspecteur);
}