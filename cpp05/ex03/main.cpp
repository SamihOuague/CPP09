/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 03:58:26 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/24 01:52:23 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>
#include <typeinfo>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int	main(void)
{
	try
	{
		Bureaucrat		bureaucrat("bureaucrat", 1);
		Intern			intern;
		AForm	*form1 = intern.makeForm("robotomy request", "bender");
		AForm	*form2 = intern.makeForm("shrubbery creation", "garden");
		AForm	*form3 = intern.makeForm("presidential pardon", "president");

		bureaucrat.signForm(*form1);
		bureaucrat.signForm(*form2);
		bureaucrat.signForm(*form3);
	
		bureaucrat.executeForm(*form1);
		bureaucrat.executeForm(*form2);
		bureaucrat.executeForm(*form3);
	
		delete form1;
		delete form2;
		delete form3;
	}
	catch(std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	return (0);
}
