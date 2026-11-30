/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:13:43 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/30 20:52:49 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Zombie.hpp"

Zombie*	ZombieHorde(int N, std::string Newname) {
	Zombie*	Hords;

	Hords = new Zombie[N];
	for (int i = 0; i < N; i++) {
		Hords[i].SetName(Newname);
	}
	return (Hords);
}