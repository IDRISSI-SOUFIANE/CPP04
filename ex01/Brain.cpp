/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 10:01:52 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/03 15:40:31 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain Default Constructer Called\n";
}

Brain::Brain(const Brain& original)
{
	*this = original;
	std::cout << "Brain Copy Constructer Called\n";
}

Brain&	Brain::operator=(const Brain& original)
{
	if (this != &original)  // should remove this if condition and watch copy constructer and copy assignment
	{
		for (int i = 0; i < 100; i++)
			ideas[i] = original.ideas[i];
	}
	std::cout << "Brain Copy assignment operator\n";
	return (*this);
}

Brain::~Brain()
{
	std::cout << "Brain Destructer Called\n";
}
