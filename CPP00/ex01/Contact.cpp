#include "Contact.hpp"
#include <iostream>

static bool inputField(const char *message, std::string &input)
{
    while (true)
    {
        std::cout << message;
        if (!std::getline(std::cin, input))
            return false;
        if (!input.empty())
            return true;
        std::cout << "This field cannot be empty." << std::endl;
    }
}

bool Contact::readContact()
{
    if (!inputField("First name: ", firstName))
        return false;
    if (!inputField("Last name: ", lastName))
        return false;
    if (!inputField("Nickname: ", nickname))
        return false;
    if (!inputField("Phone number: ", phoneNumber))
        return false;
    if (!inputField("Darkest secret: ", darkestSecret))
        return false;
    return true;
}

std::string Contact::getFirstN() const
{
    return firstName;
}

std::string Contact::getLastN() const
{
    return lastName;
}

std::string Contact::getNick() const
{
    return nickname;
}

std::string Contact::getPhone() const
{
    return phoneNumber;
}

std::string Contact::getSecret() const
{
    return darkestSecret;
}

void Contact::printContact() const
{
    std::cout << "First name: " << firstName << std::endl;
    std::cout << "Last name: " << lastName << std::endl;
    std::cout << "Nickname: " << nickname << std::endl;
    std::cout << "Phone number: " << phoneNumber << std::endl;
    std::cout << "Darkest secret: " << darkestSecret << std::endl;
}
