/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sidrissi <sidrissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 20:33:24 by sidrissi          #+#    #+#             */
/*   Updated: 2025/11/03 14:51:38 by sidrissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef Brain_hp
#define Brain_hp

#include <iostream>

class	Brain
{
	private:
		std::string	ideas[100];
	public:
		Brain();
		virtual	~Brain();
		Brain(const Brain &original);
		Brain &operator=(const Brain &original);
};

#endif