/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Prototype.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:54:36 by souaguen          #+#    #+#             */
/*   Updated: 2025/12/14 09:22:43 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Prototype.hpp"
#include <iostream>

Prototype::Prototype(void)
{
	std::cout << "Prototype: Default constructor called." << std::endl;
	return ;
}

Prototype::Prototype(Prototype const &instance)
{
	std::cout << "Prototype: Copy constructor called." << std::endl;
	*this = instance;
	return ;
}

Prototype&	Prototype::operator=(Prototype const &instance)
{	
	std::cout << "Prototype: Assignation overload called." << std::endl;
	if (this == &instance)
		return (*this);
	return (*this);
}

Prototype::~Prototype(void)
{	
	std::cout << "Prototype: Destructor called." << std::endl;
	return ;
}
