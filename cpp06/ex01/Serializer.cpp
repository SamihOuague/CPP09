/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:54:36 by souaguen          #+#    #+#             */
/*   Updated: 2025/12/13 07:53:52 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include <iostream>

Serializer::Serializer(void)
{
	std::cout << "Serializer: Default constructor called." << std::endl;
	return ;
}

Serializer::Serializer(Serializer const &instance)
{
	std::cout << "Serializer: Copy constructor called." << std::endl;
	*this = instance;
	return ;
}

Serializer&	Serializer::operator=(Serializer const &instance)
{	
	std::cout << "Serializer: Assignation overload called." << std::endl;
	if (this == &instance)
		return (*this);
	return (*this);
}

Serializer::~Serializer(void)
{	
	std::cout << "Serializer: Destructor called." << std::endl;
	return ;
}

uintptr_t	Serializer::serialize(Data *ptr)
{
	return (reinterpret_cast<uintptr_t>(ptr));
}

Data*		Serializer::deserialize(uintptr_t raw)
{
	return (reinterpret_cast<Data *>(raw));
}