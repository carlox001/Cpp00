/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/03 13:52:02 by cazerini          #+#    #+#             */
/*   Updated: 2025/06/04 16:00:55 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Contact.hpp"

// contsructor
Contact::Contact( void )
{
	return ;
}

// destructor
Contact::~Contact( void )
{
	return ;
}

// getters
std::string Contact::getFirstName( void )
{
	return (this->firstName);
}

std::string Contact::getLastName( void )
{
	return (this->lastName);
}

std::string Contact::getNickname( void )
{
	return (this->nickname);
}

std::string Contact::getDarkestSecret( void )
{
	return (this->secret);
}

std::string Contact::getPhoneNumber( void )
{
	return (this->phoneNumber);
}

// setters
void	Contact::setFirstName( std::string firstName )
{
	this->firstName = firstName;
}

void	Contact::setLastName( std::string lastName )
{
	this->lastName = lastName;
}

void	Contact::setNickname( std::string nickname )
{
	this->nickname = nickname;
}

void	Contact::setDarkestSecret( std::string secret )
{
	this->secret = secret;
}

void	Contact::setPhoneNumber( std::string phoneNumber )
{
	this->phoneNumber = phoneNumber;
}
