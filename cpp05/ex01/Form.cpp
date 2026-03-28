/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 03:30:48 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 04:54:49 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form(const std::string name, const int gradeS, const int gradeE): _name(name), _gradeSign(gradeS), _gradeExec(gradeE), _isSigned(0)
{
	if (gradeS > 150 || gradeE > 150)
		throw Form::GradeTooLowException();
	else if (gradeS < 1 || gradeE < 1)
		throw Form::GradeTooHighException();
	std::cout << "Form <" << name << "> ";
	std::cout << "default constructor called" << std::endl;
	return ;
}

Form::Form(const Form &instance): _name(instance._name), _gradeSign(instance._gradeSign), _gradeExec(instance._gradeExec)
{
	std::cout << "Form <" << _name << "> ";
	std::cout << "copy constructor called" << std::endl;
	*this = instance;
	return ;
}

Form::~Form(void)
{
	std::cout << "Form <" << _name << "> ";
	std::cout << "destructor called" << std::endl;
	return ;
}

Form	&Form::operator=(const Form &instance)
{
	if (this != &instance)
		(*this)._isSigned = instance._isSigned;
	return (*this);
}

std::ostream	&operator<<(std::ostream &os, Form &f)
{
	std::cout << "Form <"<< f.getName() << ">, ";
	std::cout << "grade " << f.getGradeSign() << " required to sign, ";
	std::cout << "grade " << f.getGradeExec() << " required to exec.";
	return (os);
}

void	Form::beSigned(const Bureaucrat &f)
{
	if (f.getGrade() > (*this).getGradeSign())
		throw Form::GradeTooLowException();
	else
		(*this)._isSigned = true;
}

const std::string	Form::getName(void) const
{
	return ((*this)._name);
}

int	Form::getGradeSign(void) const
{
	return ((*this)._gradeSign);
}

int	Form::getGradeExec(void) const
{
	return ((*this)._gradeExec);
}
