/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:13:46 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:13:48 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <string>

int main()
{
	PhoneBook phonebook;
	std::string command;

	std::cout << "|   YOUR CRAPPY AWESOME PHONEBOOK  |" << std::endl;
	std::cout << "|      8 contacts, no backup!      |" << std::endl;
	std::cout << std::endl;

	while (true)
	{
		std::cout << "Enter a command (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, command))
			break;
		if (command == "EXIT")
		{
			std::cout << "Damn it! Contacts are lost forever." << std::endl;
			break;
		}
		else if (command == "ADD")
		{
			if (!phonebook.addContact())
				break;
		}
		else if (command == "SEARCH")
		{
			if (!phonebook.searchContact())
				break;
		}
	}
	return (0);
}
