/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:15:54 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/30 20:42:41 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <iostream>
# include <string>

class	Zombie {
	private :
		std::string name;

	public :
		Zombie();
		void 	SetName(std::string Newname);
		void	announce(void);
};

Zombie*	ZombieHorde(int N, std::string Newname);
#endif