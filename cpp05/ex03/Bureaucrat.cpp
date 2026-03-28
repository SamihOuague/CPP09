/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 04:05:31 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 05:46:00 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(const std::string name, int grade): _name(name), _grade(grade)
{
	
	if (grade < 1)
		throw Bureaucrat::GradeTooHighException();
	else if (grade > 150)
		throw Bureaucrat::GradeTooLowException();	
	std::cout << "Bureaucrat <" << name << "> ";
	std::cout << "default constructor called" << std::endl;
	return ;
}

Bureaucrat::Bureaucrat(Bureaucrat const &instance)
{

	std::cout << "Bureaucrat <" << _name << "> ";
	std::cout << "Copy constructor called" << std::endl;
	*this = instance;
	return ;
}

Bureaucrat	&Bureaucrat::operator=(Bureaucrat const &instance)
{
	std::cout << "Bureaucrat <" << _name << "> ";
	std::cout << "Overload operator called" << std::endl;
	if (this != &instance)
		return (*this);
	(*this)._grade = instance.getGrade();
	return (*this);
}

Bureaucrat::~Bureaucrat(void)
{	
	std::cout << "Bureaucrat <" << _name << "> ";
	std::cout << " destructor called" << std::endl;
	return ;
}

const std::string	Bureaucrat::getName(void) const
{
	return ((*this)._name);
}

int	Bureaucrat::getGrade(void) const
{
	return ((*this)._grade);
}

std::ostream	&operator<<(std::ostream &os, Bureaucrat &b)
{
	os << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
	return (os);
}

void	Bureaucrat::demote(void)
{
	if ((*this).getGrade() >= 150)
		throw Bureaucrat::GradeTooLowException();
	(*this)._grade += 1;
	return ;
}

void	Bureaucrat::promote(void)
{
	if ((*this).getGrade() <= 1)
		throw Bureaucrat::GradeTooHighException();
	(*this)._grade -= 1;
	return ;
}

void	Bureaucrat::signForm(AForm &form)
{
	try
	{
		form.beSigned(*this);
		std::cout << "<" << (*this).getName() << "> signed <";
		std::cout << form.getName() << ">" << std::endl;
	}
	catch (std::exception &e)
	{	
		std::cout << "<" << (*this).getName() << "> couldn't sign <";	
		std::cout << form.getName() << "> : ";
		std::cout << e.what() << std::endl;
	}
	return ;
}

void	Bureaucrat::executeForm(AForm const &form) const
{
	try
	{
		form.execute(*this);
		std::cout << (*this).getName() << " executed " << form.getName() << std::endl;
	}
	catch(std::exception &e)
	{
		std::cout << "Error : " << e.what() << std::endl;
	}
}