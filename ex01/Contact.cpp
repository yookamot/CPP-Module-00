/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yookamot <yookamot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 16:27:00 by yookamot          #+#    #+#             */
/*   Updated: 2025/07/22 18:31:12 by yookamot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

void Contact::setFirstName(const std::string &fn)
{
	firstName = fn;
}

void Contact::setLastName(const std::string &ln)
{
	lastName = ln;
}

void Contact::setNickName(const std::string &nn)
{
	nickName = nn;
}

void Contact::setPhoneNumber(const std::string &pn)
{
	phoneNumber = pn;
}

void Contact::setDarkestSecret(const std::string &ds)
{
	darkestSecret = ds;
}

std::string Contact::getFirstName() const
{
	return (firstName);
}

std::string Contact::getLastName() const
{
	return (lastName);
}

std::string Contact::getNickName() const
{
	return (nickName);
}

std::string Contact::getPhoneNumber() const
{
	return (phoneNumber);
}

std::string Contact::getDarkestSecret() const
{
	return (darkestSecret);
}
