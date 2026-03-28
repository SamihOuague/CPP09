/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 03:58:26 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 03:04:36 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <iostream>

int	main(void)
{
	try
	{
		std::cout << "#### Too High instance TEST ####" << std::endl;
		Bureaucrat b = Bureaucrat("bureaucrat1", 151);
		std::cout << b << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << e.what() << std::endl;
	}

	try
	{
		std::cout << "#### Too Low instance TEST ####" << std::endl;
		Bureaucrat b = Bureaucrat("bureaucrat1", 0);
		std::cout << b << std::endl;
	}
	catch (std::exception & e)
	{
		std::cout << e.what() << std::endl;
	}

	try
	{
		std::cout << "#### Too Low demote TEST ####" << std::endl;
		Bureaucrat b = Bureaucrat("bureaucrat1", 1);
		std::cout << b << std::endl;
		b.promote();
	}
	catch (std::exception & e)
	{
		std::cout << e.what() << std::endl;
	}

	try
	{
		std::cout << "#### Too Low promote TEST ####" << std::endl;
		Bureaucrat b = Bureaucrat("bureaucrat1", 149);
		std::cout << b << std::endl;
		b.demote();
		std::cout << b << std::endl;
		b.demote();
	}
	catch (std::exception & e)
	{
		std::cout << e.what() << std::endl;
	}
	return (0);
}
