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

BitcoinExchange::BitcoinExchange(): db_map("data.csv")
{
	////std::cout << "BitcoinExchange: Default constructor called." << std::endl;
	return ;
}

BitcoinExchange::BitcoinExchange(BitcoinExchange const &instance): db_map("data.csv")
{
	////std::cout << "BitcoinExchange: Copy constructor called." << std::endl;
	*this = instance;
	return ;
}

BitcoinExchange&	BitcoinExchange::operator=(BitcoinExchange const &instance)
{	
	////std::cout << "BitcoinExchange: Assignation overload called." << std::endl;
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
	if (!file.good())
		throw "Could not open the file.";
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
	//std::cout << "BitcoinExchange: Destructor called." << std::endl;
	return ;
}

Database::Database(void): std::map<std::string, float>()
{
	//std::cout << "Database: Default constructor called." << std::endl;
	return ;
}

Database::Database(std::string const &data): std::map<std::string, float>()
{
	std::ifstream	db;
	std::string	line("");
	std::string	index;
	std::string	value;
	char	c;
	int		i = 0;

	db.open(data.c_str(), std::ifstream::in);
	if (!db.good())
		throw "Could not open data.csv file.";
	c = db.get();
	while (db.good())
	{
		if (c == '\n')
		{
			if (i != 0)
			{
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
	//std::cout << "Database: params constructor called." << std::endl;
	return ;
}

Database::Database(Database const &instance): std::map<std::string, float>(instance)
{
	////std::cout << "Database: Copy constructor called." << std::endl;
	*this = instance;
	return ;
}

Database&	Database::operator=(Database const &instance)
{	
	//std::cout << "Database: Assignation overload called." << std::endl;
	std::map<std::string, float>::operator=(instance);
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
	//std::cout << "Database: Destructor called." << std::endl;
	return ;
}