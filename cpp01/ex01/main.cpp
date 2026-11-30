/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:15:35 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/30 23:05:38 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Zombie.hpp"

int	main(void) {
	Zombie*	Hords;

	Hords = ZombieHorde(10, "Fedore");

	delete[] Hords;
	return (0);
}