/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 23:24:11 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/30 18:11:17 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <string>
# include <iostream>

class	Zombie {
	private :
		std::string	name;

	public :
		Zombie(std::string Newname);
		void	announce(void);
};

Zombie*	NewZombie( std::string Newname);
void	randomChump( std::string Newname);
#endif