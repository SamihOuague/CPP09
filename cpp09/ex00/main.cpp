#include <fstream>
#include <iostream>
#include <string>
#include <map>
#include <cstdlib>
#include "BitcoinExchange.hpp"

int	main()
{
	BitcoinExchange	exchange;

	exchange.getBitcoinPrice("input.txt");
	//db_map["test"] = 12.0;

	/*line.clear();
	c = input.get();
	i = 0;
	while (input.good())
	{
		if (c == '\n')
		{
			if (i != 0)
			{
				index = std::string(line.substr(0, line.find("|") - 1));
				value = std::string(line.substr(line.find('|') + 2));
				std::cout << index << " => " << atof(value.c_str()) * db_map[index] << std::endl;
			}
			line.clear();
			i++;
		}
		else
			line.push_back(c);
		c = input.get();
	}*/
	return (0);
}