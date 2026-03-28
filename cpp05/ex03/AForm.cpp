/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 03:30:48 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 06:49:36 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(const std::string name, const int gradeS, const int gradeE): _name(name), _gradeSign(gradeS), _gradeExec(gradeE), _isSigned(0)
{
	if (gradeS > 150 || gradeE > 150)
		throw AForm::GradeTooLowException();
	else if (gradeS < 1 || gradeE < 1)
		throw AForm::GradeTooHighException();
	std::cout << "Form <" << name << "> ";
	std::cout << "default constructor called" << std::endl;
	return ;
}

AForm::AForm(const AForm &instance): _name(instance._name), _gradeSign(instance._gradeSign), _gradeExec(instance._gradeExec)
{
	std::cout << "Form <" << _name << "> ";
	std::cout << "copy constructor called" << std::endl;
	*this = instance;
	return ;
}

AForm::~AForm(void)
{
	std::cout << "Form <" << _name << "> ";
	std::cout << "destructor called" << std::endl;
	return ;
}

AForm	&AForm::operator=(const AForm &instance)
{
	if (this != &instance)
		(*this)._isSigned = instance._isSigned;
	return (*this);
}

std::ostream	&operator<<(std::ostream &os, AForm &f)
{
	std::cout << "Form <"<< f.getName() << ">, ";
	std::cout << "grade " << f.getGradeSign() << " required to sign, ";
	std::cout << "grade " << f.getGradeExec() << " required to exec.";
	return (os);
}

void	AForm::beSigned(const Bureaucrat &f)
{
	if (f.getGrade() > (*this).getGradeSign())
		throw AForm::GradeTooLowException();
	else
		(*this)._isSigned = true;
}

const std::string	AForm::getName(void) const
{
	return ((*this)._name);
}

int	AForm::getGradeSign(void) const
{
	return ((*this)._gradeSign);
}

int	AForm::getGradeExec(void) const
{
	return ((*this)._gradeExec);
}
