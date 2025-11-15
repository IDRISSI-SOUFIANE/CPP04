/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 19:59:45 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/12 22:10:12 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef Cat_HPP
#define Cat_HPP

#include <iostream>
#include "Animal.hpp"
#include "Brain.hpp"

class	Cat	: public Animal
{
	private:
		Brain* brain;
	public:
		Cat();
		~Cat();
		Cat(std::string t);
		Cat(const Cat &original);
		Cat &operator=(const Cat &original);
		void	makeSound() const ;
};

#endif
