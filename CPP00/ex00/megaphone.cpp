/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:09:02 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:09:06 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>
#include <string>

void print_uppercase(std::string s)
{
	size_t i = 0;

	while (i < s.length())
	{
		unsigned char c = s[i];
		std::cout << (char)std::toupper(c);
		i++;
	}
}

int	main(int ac, char **av)
{
	char	**args = av;

	args++;
	if(ac < 2)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	else
	{
		while(*args != NULL)
		{
			print_uppercase(*args);
			args++;
		}
	}
	std::cout << std::endl;
	return (0);
}
