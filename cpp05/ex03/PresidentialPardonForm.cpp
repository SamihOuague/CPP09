/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 03:30:48 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 07:08:01 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

PresidentialPardonForm::PresidentialPardonForm(const std::string target): AForm("PresidentialPardonForm", 25, 5), _target(target) 
{
	std::cout << "PresidentialPardonForm <" << target << "> ";
	std::cout << "default constructor called" << std::endl;
	return ;
}

PresidentialPardonForm::PresidentialPardonForm(AForm const &instance): AForm(instance)
{
	std::cout << "PresidentialPardonForm <" << _target << "> ";
	std::cout << "copy constructor called" << std::endl;
	*this = instance;
	return ;
}

PresidentialPardonForm::~PresidentialPardonForm(void)
{
	std::cout << "Form <" << (*this)._target << "> ";
	std::cout << "destructor called" << std::endl;
	return ;
}

PresidentialPardonForm	&PresidentialPardonForm::operator=(const PresidentialPardonForm &instance)
{
	(void) instance;
	return (*this);
}

std::ostream	&operator<<(std::ostream &os, PresidentialPardonForm &f)
{
	std::cout << "Form <"<< f.getName() << ">, ";
	std::cout << "grade " << f.getGradeSign() << " required to sign, ";
	std::cout << "grade " << f.getGradeExec() << " required to exec.";
	return (os);
}

void	PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
	if (executor.getGrade() > (*this).getGradeExec())
		throw PresidentialPardonForm::GradeTooLowException();
	std::cout << (*this)._target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
	return ;
}
