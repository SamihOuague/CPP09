#include "BitcoinExchange.hpp"

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cerr << "usage : ./btc input.txt" << std::endl;
		return (-1);
	}
	try
	{
		BitcoinExchange	exchange;
		exchange.getBitcoinPrice(argv[1]);
	}
	catch(const char *e)
	{
		std::cerr << e << std::endl;
	}
	return (0);
}