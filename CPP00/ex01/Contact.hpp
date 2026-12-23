/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmanno <fmanno@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:13:44 by fmanno            #+#    #+#             */
/*   Updated: 2026/12/23 12:13:45 by fmanno           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact
{
private:
	std::string firstName;
	std::string lastName;
	std::string nickname;
	std::string phoneNumber;
	std::string darkestSecret;

public:
	bool readContact();
	std::string getFirstN() const;
	std::string getLastN() const;
	std::string getNick() const;
	std::string getPhone() const;
	std::string getSecret() const;
	void printContact() const;
};

#endif
