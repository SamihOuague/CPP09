/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 03:58:26 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 05:08:02 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int	main(void)
{
	try
	{
		Bureaucrat	bureaucrat("b1", 14);
		Form		form("f1", 12, 1);	
		
		bureaucrat.signForm(form);
	}
	catch (std::exception &e)
	{
		std::cout << "Error : " << e.what() << std::endl;
		return (1);
	}
	std::cout << std::endl;
	try
	{
		Bureaucrat	bureaucrat("b2", 14);
		Form		form("f2", 42, 1);
		
		bureaucrat.signForm(form);
	}
	catch (std::exception &e)
	{	
		std::cout << "Error : " << e.what() << std::endl;
	}

	std::cout << std::endl;
	try
	{
		Form		form("f3", 1, 0);
	}
	catch (std::exception &e)
	{	
		std::cout << "Error : " << e.what() << std::endl;
	}
	std::cout << std::endl;
	try
	{
		Form		form("f3", 0, 151);
	}
	catch (std::exception &e)
	{	
		std::cout << "Error : " << e.what() << std::endl;
	}
	std::cout << std::endl;
	try
	{
		Form		form("f3", 151, 1);
	}
	catch (std::exception &e)
	{	
		std::cout << "Error : " << e.what() << std::endl;
	}
	std::cout << std::endl;
	try
	{
		Form		form("f3", 0, 0);
	}
	catch (std::exception &e)
	{	
		std::cout << "Error : " << e.what() << std::endl;
	}
	return (0);
}
