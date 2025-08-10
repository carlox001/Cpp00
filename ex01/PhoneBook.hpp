/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/03 14:33:29 by cazerini          #+#    #+#             */
/*   Updated: 2025/06/15 18:18:01 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
 #define PHONEBOOK_H
 #include <iostream>
 #include <string>
 #include <cstring>
 #include <cstdlib>
 #include <string.h>
 #include <iomanip>
 #include <ios>
 #include "Contact.hpp"

class PhoneBook
{
	private:
		Contact		contacts[8];
		static int	i;
		static int	l;
		std::string	takeInput( void );
		void		printSearch(int l);
		void		writeInfo(std::string info);
		void		printIndex(int num);
		void 		setContact(Contact contact, int num);
		Contact		getContact(int index);
	public:
		PhoneBook( void );
		~PhoneBook( void );
		void		addContact( void );
		void		searchContact( void );
		
};

#endif