/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Add.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yookamot <yookamot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 22:21:56 by yookamot          #+#    #+#             */
/*   Updated: 2025/07/28 14:17:00 by yookamot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Add.hpp"

static bool empty_check(const std::string& s)
{
    for (std::string::size_type i = 0; i < s.size(); ++i)
    {
        if (!std::isspace(static_cast<unsigned char>(s[i])))
            return true;
    }
    return false;
}

static bool prompt_input(const std::string& prompt, std::string& result) {
    while (true) {
        std::cout << prompt << std::flush;
        if (!std::getline(std::cin, result)) {
            std::cout << std::endl << std::endl << "👋 EOF detected. Exiting..." << std::endl;
            exit(EXIT_SUCCESS);
        }
        if (empty_check(result))
            return true;
        std::cout << "🚫 Input cannot be empty. Please try again." << std::endl;
    }
}

void add(PhoneBook& phonebook)
{
    std::string fn, ln, nn, pn, ds;

    if (!prompt_input("Enter First Name     : ", fn)) return;
    if (!prompt_input("Enter Last Name      : ", ln)) return;
    if (!prompt_input("Enter Nick Name      : ", nn)) return;
    if (!prompt_input("Enter Phone Number   : ", pn)) return;
    if (!prompt_input("Enter Darkest Secret : ", ds)) return;

    Contact contact;
    contact.setFirstName(fn);
    contact.setLastName(ln);
    contact.setNickName(nn);
    contact.setPhoneNumber(pn);
    contact.setDarkestSecret(ds);
    phonebook.addContact(contact);
}
