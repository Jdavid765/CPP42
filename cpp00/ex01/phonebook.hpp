/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: canoduran <canoduran@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 09:22:58 by canoduran         #+#    #+#             */
/*   Updated: 2026/11/24 22:44:59 by canoduran        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <iostream>
# include "contact.hpp"


class	Phonebook {
	
	private :
		Contact	list[8];
		int		next;
		int		oldest;

	public :
				Phonebook();
		void	add_contact();
		void	search();
};

#endif