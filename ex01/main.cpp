/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yookamot <yookamot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 16:26:56 by yookamot          #+#    #+#             */
/*   Updated: 2025/07/28 14:11:50 by yookamot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Add.hpp"
#include "Contact.hpp"
#include "PhoneBook.hpp"
#include "Search.hpp"

int	main(void)
{
	PhoneBook	phonebook;

	while (1)
	{
        std::cout << std::endl << "⏩ Enter a command (ADD, SEARCH, or EXIT): " << std::flush;
		std::string command;
		if (!std::getline(std::cin, command)) {
			std::cout << std::endl << std::endl << "👋 EOF detected. Exiting..." << std::endl;
    		break;
		}
        std::cout << std::endl;
		if (command == "ADD")
		    add(phonebook);
		else if (command == "SEARCH")
            search(phonebook);
		else if (command == "EXIT")
            return 0;
        else
            std::cout << "🚫 Invalid command. Please enter ADD, SEARCH, or EXIT." << std::endl;
	}
    return 1;
}
