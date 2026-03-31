/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:37:50 by souaguen          #+#    #+#             */
/*   Updated: 2025/12/12 13:37:53 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP
# include <string>
# include <map>
# include <iostream>
# include <fstream>
# include <cstdlib>

class	Database: public std::map<std::string, float> 
{
	public:
		Database(void);
		Database(std::string const &);
		Database(Database const &);
		Database &	operator=(Database const &);
		float	getValue(std::string &, float);
		
		~Database();
};

class	BitcoinExchange
{
	private:
		Database	db_map;
	public:
		BitcoinExchange();
		BitcoinExchange(BitcoinExchange const &);
		BitcoinExchange &	operator=(BitcoinExchange const &);
		void	getBitcoinPrice(std::string const &);
		~BitcoinExchange();
};
#endif
