/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 07:25:04 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/25 07:52:57 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <cstdlib>
#include <limits>
#include <cerrno>
#include <iomanip>
#include <cmath>

ScalarConverter::ScalarConverter(void){}
ScalarConverter::~ScalarConverter(void){}
ScalarConverter::ScalarConverter(const ScalarConverter &src){ *this = src; }
ScalarConverter& ScalarConverter::operator=(const ScalarConverter &instance)
{
	(void)instance;
	return (*this);
}

void	ScalarConverter::convert(const std::string &scalar)
{
	char	*end = NULL;
	char	c;
	int		i;
	double	d;
	float	f;

	d = strtod(scalar.c_str(), &end);
	if (scalar.size() == 3 && scalar[0] == '\'' && scalar[2] == '\'')
		d = static_cast<double>(scalar[1]);
	else if (errno == ERANGE || std::string(end).compare("f") > 0
		|| (std::string(end).size() > 0 && std::string(end).compare("f") != 0))
	{

		std::cerr << "Error: Scalar conversion impossible" << std::endl;
		return ;
	}
	c = static_cast<char>(d);
	i = static_cast<int>(d);
	f = static_cast<float>(d);
	std::cout << std::fixed << std::setprecision(1);
	std::cout << "char   : ";
	if (d > 126 || d < 33)
		std::cout << "Non displayable";
	else
		std::cout << "'" << c << "'";
	std::cout << std::endl;
	std::cout << "int    : ";
	if (std::numeric_limits<int>::max() < d || std::numeric_limits<int>::min() > d || std::isnan(d))
		std::cout << "impossible";
	else
		std::cout << i;
	std::cout << std::endl;
	std::cout << "float  : " << f << "f" << std::endl;
	std::cout << "double : " << d << std::endl;
	return ;
}
