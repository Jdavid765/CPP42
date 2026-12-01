/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:09:23 by canoduran         #+#    #+#             */
/*   Updated: 2026/12/01 14:06:17 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP

# include <string>
# include <iostream>

class	Weapon {
	private :
		std::string type;

	public :
		Weapon(std::string Newtype);
		const	std::string& getType(void) const;
		void	setType(std::string Newtype);
};


#endif