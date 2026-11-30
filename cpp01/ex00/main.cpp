/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 23:23:49 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/30 18:07:29 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Zombie.hpp"

int	main(void) {
	Zombie*	fedore;
	Zombie*	dia;

	dia = NewZombie("dia");
	fedore = NewZombie("fedore");
	
	randomChump("allesio");
	randomChump("nvim");

	dia->announce();
	fedore->announce();

	delete fedore;
	delete dia;
	return (1);
}