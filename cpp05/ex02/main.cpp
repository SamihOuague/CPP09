/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 03:58:26 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 07:10:24 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int	main(void)
{
	Bureaucrat		bureaucrat("bureaucrat", 1);
	ShrubberyCreationForm	form1("shrubbery");
	RobotomyRequestForm	form2("robotomy");
	PresidentialPardonForm	form3("presidential");

	bureaucrat.signForm(form1);
	bureaucrat.signForm(form2);
	bureaucrat.signForm(form3);

	bureaucrat.executeForm(form1);
	bureaucrat.executeForm(form2);
	bureaucrat.executeForm(form3);
	return (0);
}
