/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Search.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yookamot <yookamot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 22:24:59 by yookamot          #+#    #+#             */
/*   Updated: 2025/07/28 14:16:31 by yookamot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Search.hpp"

static void print_info(const std::string& info)
{
    size_t len = info.length();
    if (len < 10)
        std::cout << std::string(10 - len, ' ') << info << "|" << std::flush;
    else if (len == 10)
        std::cout << info << "|" << std::flush;
    else    
        std::cout << info.substr(0, 9) << ".|" << std::flush; 
}

void search(PhoneBook& phonebook)
{
    std::cout << "|     Index|First Name| Last Name| Nick Name|" << std::endl;
    std::cout << "|----------|----------|----------|----------|" << std::endl;
    int i = 0;
    while (i < phonebook.getContactCount())
    {
        const Contact& con = phonebook.getContact(i);
        std::cout << "|         " << i << "|" << std::flush;
        print_info(con.getFirstName());
        print_info(con.getLastName());
        print_info(con.getNickName());
        std::cout << std::endl;
        i++;
    }
    std::string c;
    while (1)
    {
        std::cout << std::endl << "⏩ Enter the index of the contact you want to view: " << std::flush;
        if (!std::getline(std::cin, c)) {
            std::cout << std::endl << std::endl << "👋 EOF detected. Exiting..." << std::endl;
            exit(EXIT_SUCCESS);
        }
        if (c.length() == 1 && c[0] >= '0' && c[0] < '0' + phonebook.getContactCount())
            break ;
        std::cout << std::endl << "🚫 Error: Invalid index." << std::endl;
    }
    int index = c[0] - '0';
    const Contact& con = phonebook.getContact(index);
    std::cout << std::endl << "First Name : " << con.getFirstName() << std::endl;
    std::cout << "Last Name : " << con.getLastName() << std::endl;
    std::cout << "Nick Name : " << con.getNickName() << std::endl;
    std::cout << "Phone Number : " << con.getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret : " << con.getDarkestSecret() << std::endl;
}
