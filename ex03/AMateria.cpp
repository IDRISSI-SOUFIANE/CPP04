/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 15:22:01 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/15 18:05:52 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include "ICharacter.hpp"

AMateria::AMateria() : type("") {}

AMateria::AMateria(std::string const& t) : type(t) {}

AMateria::AMateria(const AMateria& type)
{
	this->type = type.type;
}

AMateria &AMateria::operator=(const AMateria& original)
{
	type = original.type;
	return (*this);
}


std::string const & AMateria::getType() const
{
	return (type);
}

void AMateria::use(ICharacter& target)
{
	(void)target;
}

AMateria::~AMateria()
{}