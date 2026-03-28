/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:54:36 by souaguen          #+#    #+#             */
/*   Updated: 2025/12/14 09:22:43 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>
#include <fstream>
#include <cstdlib>

BitcoinExchange::BitcoinExchange(): db_map("data.csv")
{
	std::cout << "BitcoinExchange: Default constructor called." << std::endl;
	return ;
}

BitcoinExchange::BitcoinExchange(BitcoinExchange const &instance): db_map("data.csv")
{
	std::cout << "BitcoinExchange: Copy constructor called." << std::endl;
	*this = instance;
	return ;
}

BitcoinExchange&	BitcoinExchange::operator=(BitcoinExchange const &instance)
{	
	std::cout << "BitcoinExchange: Assignation overload called." << std::endl;
	if (this == &instance)
		return (*this);
	return (*this);
}

bool	isNumeric(std::string const &str)
{
	int		i = 0;

	if (str[0] == '-')
		i = 1;
	for (std::string::const_iterator it = str.begin() + i; it < str.end(); ++it)
	{
		if (*it == '.')
			i++;
		if ((!std::isdigit(*it) && *it != '.') || i > 2)
			return (false);
	}
	return (true);
}

bool	isValidDate(std::string const &date)
{
	std::map<std::string, std::string>	dates;
	std::map<std::string, int>	iDates;
	std::size_t cursor;


	if (date.size() != 10)
		return false;

	cursor = date.find('-');
	
	if (cursor != 4)
		return false;
	dates["year"] = date.substr(0, 4);
	dates["month"] = date.substr(cursor + 1, 2);
	cursor = date.find('-', cursor + 1);
	if (cursor != 7)
		return false;
	dates["day"] = date.substr(cursor + 1);
	if (!(isNumeric(dates["year"])
			&& isNumeric(dates["month"])
			&& isNumeric(dates["day"])))
		return (false);
	
	iDates["year"] = atoi(dates["year"].c_str());
	iDates["month"] = atoi(dates["month"].c_str());
	iDates["day"] = atoi(dates["day"].c_str());

	if (iDates["month"] < 0
			|| iDates["month"] > 12
			|| iDates["day"] < 0
			|| iDates["day"] > 31)
		return false;

	if (iDates["month"] == 2 && ((!(iDates["year"] % 4 == 0
			&& !(iDates["year"] % 100 == 0 && iDates["year"] % 400 != 0))
			&& iDates["day"] > 28) || iDates["day"] > 29))
		return false;
	if (((iDates["month"] < 7 && iDates["month"] % 2 == 0)
				|| (iDates["month"] > 7
					&& iDates["month"] % 2 != 0))
			&& iDates["day"] > 30)
		return (false);
	return (true);
}

void	BitcoinExchange::getBitcoinPrice(std::string const &input)
{
	std::ifstream file;
	std::string	line("");
	std::string	index("");
	std::string	value("");
	float		price;
	int		i = 0;
	char	c;

	file.open(input.c_str(), std::ifstream::in);
	c = file.get();
	while (file.good() || !line.empty())
	{
		if (c == '\n' || !file.good())
		{
			if (i != 0)
			{
				index = std::string(line.substr(0, line.find("|") - 1));
				value = std::string(line.substr(line.find('|') + 2));
				price = std::atof(value.c_str());
				if (!isValidDate(index))
					std::cerr << "Error: Bad input => " << index << std::endl;
				else if (!isNumeric(value))
					std::cerr << "Error: Bad input => " << value << std::endl;
				else if (price < 0)
					std::cerr << "Error: not a positive number." << std::endl;
				else if (price >= 1000)
					std::cerr << "Error: too large a number." << std::endl;
				else
				{
					std::cout << index;
					std::cout << " => " << value << " = ";
					std::cout << db_map.getValue(index, price);
					std::cout << std::endl;
				}
			}
			line.clear();
			i++;
		}
		else
			line.push_back(c);
		c = file.get();
	}
	file.close();
	return ;
}

BitcoinExchange::~BitcoinExchange(void)
{	
	std::cout << "BitcoinExchange: Destructor called." << std::endl;
	return ;
}