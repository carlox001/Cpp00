/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/03 14:33:09 by cazerini          #+#    #+#             */
/*   Updated: 2025/06/15 18:23:27 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "PhoneBook.hpp"
#include "Contact.hpp"

int	PhoneBook::i = 0;
int	PhoneBook::l = 0;

// constructor
PhoneBook::PhoneBook( void )
{
	return ;
}

// destructor
PhoneBook::~PhoneBook( void )
{
	return ;
}

// getters
Contact	PhoneBook::getContact(int index)
{
	return (this->contacts[index]);
}

// setters
void	PhoneBook::setContact(Contact contact, int index)
{
	this->contacts[index] = contact;
	return ;
}

// functions
void	PhoneBook::addContact()
{
	std::string	str;
	Contact		contact;

	if (i == 8)
		i = 0;
	std::cout << "Enter first name: ";
	str = takeInput();
	contact.setFirstName(str);
	
	std::cout << "Enter last name: ";
	str = takeInput();
	contact.setLastName(str);

	std::cout << "Enter nickname: ";
	str = takeInput();
	contact.setNickname(str);
	
	std::cout << "Enter phone number: ";
	str = takeInput();
	contact.setPhoneNumber(str);

	std::cout << "Enter darkest secret: ";
	str = takeInput();
	contact.setDarkestSecret(str);
	std::cout << std::endl;
	
	this->setContact(contact, i);
	std::cout << "Contact created!" << std::endl << std::endl;
	i++;
}

std::string	PhoneBook::takeInput( void )
{
	std::string	str;

	std::getline(std::cin, str);
	while (str == "")
		std::getline(std::cin, str);
	return (str);
}

void	PhoneBook::searchContact( void )
{
	std::string	num;
	int			n;
	Contact		contact;

	std::cout << std::endl;
	if (i == 0)
	{
		std::cout << "Option not available. Add a contact first." << std::endl;
		std::cout << std::endl;
		return ;
	}
	printSearch(i);
	std::cout << std::endl;
	std::cout << "Choose index of the entry to display: ";
	std::getline(std::cin, num);
	n = std::atoi(num.c_str());
	while (n < 1 || n > l)
	{
		std::cout << "Invalid index. Choose again: ";
		std::getline(std::cin, num);
		n = std::atoi(num.c_str());
	}
	std::cout << std::endl;
	printIndex(n - 1);
	std::cout << std::endl;
}

void	PhoneBook::printSearch(int i)
{
	int		j;
	Contact	contact;

	std::cout << "index     |first name|last name |nickname  " << std::endl;
	if (l != 8)
		l = i;
	j = 0;
	while (j < l)
	{
		contact = this->getContact(j);
		std::cout << (j + 1) << "         |";
		writeInfo(contact.getFirstName());
		std::cout << "|";
		writeInfo(contact.getLastName());
		std::cout << "|";
		writeInfo(contact.getNickname());
		std::cout << std::endl;
		j++;
	}
}

void	PhoneBook::writeInfo(std::string info)
{
	int	k;

	k = 0;
	while (info[k])
	{
		if (k == 9)
		{
			std::cout << ".";
			k++;
			break ;
		}
		std::cout << info[k];
		k++;
	}
	while (k < 10)
	{
		std::cout << " ";
		k++;
	}
}

void	PhoneBook::printIndex(int num)
{
	Contact contact;

	contact = this->getContact(num);
	std::cout << "First name: " << contact.getFirstName() << std::endl;
	std::cout << "Last name: " << contact.getLastName() << std::endl;
	std::cout << "Nickname: " << contact.getNickname() << std::endl;
	std::cout << "Phone number: " << contact.getPhoneNumber() << std::endl;
	std::cout << "Darkest secret: " << contact.getDarkestSecret() << std::endl;
}
