/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Database.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:54:36 by souaguen          #+#    #+#             */
/*   Updated: 2025/12/14 09:22:43 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Database.hpp"
#include <iostream>
#include <fstream>
#include <cstdlib>

Database::Database(std::string const &data): std::map<std::string, float>()
{
	std::ifstream	db;
	std::string	line("");
	std::string	index;
	std::string	value;
	char	c;
	int		i = 0;

	db.open(data.c_str(), std::ifstream::in);
	c = db.get();
	while (db.good())
	{
		if (c == '\n')
		{
			if (i != 0)
			{
				// some code
				index = std::string(line.substr(0, line.find(',')));
				value = std::string(line.substr(line.find(',') + 1));
				std::map<std::string, float>::insert(std::pair<std::string, float>(index, atof(value.c_str())));
			}
			line.clear();
			i++;
		} 
		else
			line.push_back(c);
		c = db.get();
	}
	db.close();
	std::cout << "Database: Default constructor called." << std::endl;
	return ;
}

Database::Database(Database const &instance): std::map<std::string, float>(instance)
{
	std::cout << "Database: Copy constructor called." << std::endl;
	*this = instance;
	return ;
}

Database&	Database::operator=(Database const &instance)
{	
	std::cout << "Database: Assignation overload called." << std::endl;
	if (this == &instance)
		return (*this);
	return (*this);
}

float	Database::getValue(std::string &index, float price)
{
	std::map<std::string, float>::iterator it;

	if (std::map<std::string, float>::find(index) != this->end())
		return std::map<std::string, float>::at(index);
	
	it = std::map<std::string, float>::lower_bound(index);
	if (it == std::map<std::string, float>::end())
		return std::map<std::string, float>::end()->second;
	else if (it != std::map<std::string, float>::begin())
		it--;
	return it->second * price;
}

Database::~Database(void)
{	
	std::cout << "Database: Destructor called." << std::endl;
	return ;
}
