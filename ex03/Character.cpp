/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 22:35:56 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/15 18:08:50 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"

Character::Character() : name("default")
{
	for (int i = 0; i < 4; i++)
		inventory[i] = NULL;
}

Character::Character(const Character& original)
{
	name = original.name;

	for (int i= 0; i < 4; i++)
	{
		if (original.inventory[i])
			inventory[i] = original.inventory[i]->clone();
		else
			inventory[i] = NULL;
	}
}


Character &Character::operator=(const Character& original)
{
	name = original.name;

	for (int i = 0; i < 4; i++)
	{
		delete inventory[i];
		inventory[i] = NULL;
	}

	for (int i = 0; i < 4; i++)
	{
		if (original.inventory[i])
			inventory[i] = original.inventory[i]->clone();
		else
			inventory[i] = NULL;
	}
	return (*this);
}


void	Character::equip(AMateria* m)
{
	if (!m)
		return ;
	for (int i = 0; i < 4; i++)
	{
		if (!inventory[i])
		{
			inventory[i] = m;
			return ;
		}
	}
}

void	Character::unequip(int idx)
{
	AMateria *ptr;

	if (idx >= 0 && idx < 4)
	{
		ptr = inventory[idx];
		inventory[idx] = NULL;
		delete ptr;
	}
}

void	Character::use(int idx, ICharacter& target)
{
	if (idx >= 0 && idx < 4 && inventory[idx])
		inventory[idx]->use(target);
}

std::string const & Character::getName() const
{
	return (name);
}

Character::~Character(){}