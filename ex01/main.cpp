/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/03 14:30:24 by cazerini          #+#    #+#             */
/*   Updated: 2025/06/15 18:15:44 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "PhoneBook.hpp"
#include "Contact.hpp"

int	main( void )
{
	PhoneBook	phoneBook;
	std::string cmd;

	while (1)
	{
		std::cout << "Enter a command {ADD, SEARCH, EXIT}: ";
		std::getline(std::cin, cmd);
		if (cmd == "ADD")
			phoneBook.addContact();
		else if (cmd == "SEARCH")
			phoneBook.searchContact();
		else if (cmd == "EXIT")
		{
			std::cout << "Exiting program..." << std::endl;
			break ;
		}
		else if (cmd == "")
		{
			std::cout << std::endl;
			std::cout << "Exiting program..." << std::endl;
			return (0);
		}
	}
	return (0);
}
