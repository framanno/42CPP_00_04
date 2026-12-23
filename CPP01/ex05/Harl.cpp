/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:14:49 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:14:51 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

void Harl::debug()
{
	std::cout << "DEBUG: I love having extra bacon!" << std::endl;
}

void Harl::info()
{
	std::cout << "INFO: I cannot believe extra bacon costs more!" << std::endl;
}

void Harl::warning()
{
	std::cout << "WARNING: I deserve extra bacon for free!" << std::endl;
}

void Harl::error()
{
	std::cout << "ERROR: I want to speak to the manager now!" << std::endl;
}

void Harl::complain(std::string level)
{
	int i = 0;

	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	void (Harl::*actions[4])() = {
		&Harl::debug,
		&Harl::info,
		&Harl::warning,
		&Harl::error
	};

	while (i < 4)
	{
		if (level == levels[i])
		{
			(this->*actions[i])();
			return;
		}
		i++;
	}
}