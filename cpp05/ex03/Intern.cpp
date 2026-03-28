/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 22:55:48 by souaguen          #+#    #+#             */
/*   Updated: 2025/09/19 09:57:41 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <typeinfo>

const std::string	Intern::f[3] = {	
	"shrubbery creation",
	"presidential pardon",	
	"robotomy request",
};

Intern::Intern(void)
{
	std::cout << "Intern default constructor called." << std::endl;
	return ;
}

Intern::Intern(Intern const &instance)
{
	*this = instance;
	return ;
}

Intern  &Intern::operator=(Intern const &instance)
{
	(void) instance;
	return (*this);
}

Intern::~Intern()
{
	std::cout << "Intern destructor called" << std::endl;
	return ;
}

AForm	*Intern::makeShrubberyForm(std::string const target)
{
	return (new ShrubberyCreationForm(target));
}

AForm	*Intern::makePresidentialForm(std::string const target)
{
	return (new PresidentialPardonForm(target));
}

AForm	*Intern::makeRobotomyForm(std::string const target)
{
	return (new RobotomyRequestForm(target));
}

AForm   *Intern::makeForm(std::string const form, std::string const target)
{
	AForm	*(*formsCreators[3])(std::string const) = {
		&Intern::makeShrubberyForm,
		&Intern::makePresidentialForm,
		&Intern::makeRobotomyForm
	};

	for (int i = 0; i < 3; i++)
	{
		if (f[i] == form)
		{
			std::cout << "Intern creates " << form << std::endl;
			return (formsCreators[i](target));
		}
	}
	std::cout << "Intern does not found " << form << std::endl;
	return (NULL);
}
