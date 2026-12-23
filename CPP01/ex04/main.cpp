/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:14:43 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:14:45 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

std::string replaceText(std::string text, std::string s1, std::string s2)
{
	std::string result;
	size_t		pos = text.find(s1);

	while (pos != std::string::npos)
	{
		result += text.substr(0, pos);
		result += s2;
		text = text.substr(pos + s1.length());
		pos = text.find(s1);
	}
	result += text;
	return result;
}

int main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Correct use: ./replace filename s1 s2" << std::endl;
		return 1;
	}

	std::string filename = av[1];
	std::string s1 = av[2];
	std::string s2 = av[3];
	if (s1.empty())
	{
		std::cerr << "Error: s1 can't be empty." << std::endl;
		return 1;
	}

	std::ifstream input(filename.c_str());
	if (!input)
	{
		std::cerr << "Error: can't open input file." << std::endl;
		return 1;
	}

	std::string content;
	std::string line;
	while (std::getline(input, line))
	{
		content += line;
		if (!input.eof())
			content += "\n";
	}
	if (input.bad())
	{
		std::cerr << "Error: can't read input file." << std::endl;
		return 1;
	}
	input.close();

	std::string outputName = filename + ".replace";
	std::ofstream output(outputName.c_str());
	if (!output)
	{
		std::cerr << "Error: can't create output file." << std::endl;
		return 1;
	}

	output << replaceText(content, s1, s2);
	output.close();
	return 0;
}