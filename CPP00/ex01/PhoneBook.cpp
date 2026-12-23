/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:13:52 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:13:53 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>
#include <string>

static std::string truncate(std::string text)
{
	if (text.length() > 10)
		return text.substr(0, 9) + ".";
	return text;
}

PhoneBook::PhoneBook()
{
	count = 0;
	next = 0;
}

bool PhoneBook::addContact()
{
	Contact contact;

	if (!contact.readContact())
		return false;
	contacts[next] = contact;
	next++;
	if (next == 8)
		next = 0;
	if (count < 8)
		count++;
	std::cout << "Contact saved." << std::endl;
	return true;
}

bool PhoneBook::searchContact() const
{
	if (count == 0)
	{
		std::cout << "0 contacts. Why don't you make some friends?" << std::endl;
		return true;
	}
	std::cout << std::setw(10) << "Index" << "|"
			  << std::setw(10) << "First name" << "|"
			  << std::setw(10) << "Last name" << "|"
			  << std::setw(10) << "Nickname" << std::endl;
	int i = 0;
	while (i < count)
	{
		std::cout << std::setw(10) << i << "|"
				  << std::setw(10) << truncate(contacts[i].getFirstN()) << "|"
				  << std::setw(10) << truncate(contacts[i].getLastN()) << "|"
				  << std::setw(10) << truncate(contacts[i].getNick()) << std::endl;
		i++;
	}
	std::string input;
	std::cout << "Choose an index: ";
	if (!std::getline(std::cin, input))
		return false;
	if (input.length() != 1 || input[0] < '0' || input[0] > '7')
	{
		std::cout << "Invalid index." << std::endl;
		return true;
	}
	int index = input[0] - '0';
	if (index >= count)
	{
		std::cout << "This contact does not exist." << std::endl;
		return true;
	}
	contacts[index].printContact();
	return true;
}
