/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yookamot <yookamot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 16:27:02 by yookamot          #+#    #+#             */
/*   Updated: 2025/07/22 23:51:20 by yookamot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : contactCount(0){}

void PhoneBook::addContact(const Contact &c)
{
	contacts[contactCount % 8] = c;
    if (contactCount < 8)
        contactCount++;
}

Contact PhoneBook::getContact(int index) const
{
	if (index >= 0 && index < contactCount)
		return (contacts[index]);
	return (Contact());
}

int PhoneBook::getContactCount() const
{
    return contactCount;
}
