/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/03 14:33:20 by cazerini          #+#    #+#             */
/*   Updated: 2025/06/04 17:04:41 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_H
 #define CONTACT_H
 #include <iostream>
 #include <string>

class Contact
{
	private:
		std::string	firstName;
		std::string	lastName;
		std::string	nickname;
		std::string	secret;
		std::string	phoneNumber;
	public:
		Contact(void);
		~Contact(void);
		std::string	getFirstName(void);
		void		setFirstName(std::string firstName);
		std::string	getLastName(void);
		void		setLastName(std::string lastName);
		std::string	getNickname(void);
		void		setNickname(std::string nickname);
		std::string	getDarkestSecret(void);
		void		setDarkestSecret(std::string secret);
		std::string	getPhoneNumber(void);
		void		setPhoneNumber(std::string phoneNumber);
};

#endif