/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 03:30:48 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 07:06:09 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>
#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"

RobotomyRequestForm::RobotomyRequestForm(const std::string target): AForm("RobotomyRequestForm", 72, 45), _target(target) 
{
	std::cout << "RobotomyRequestForm <" << target << "> ";
	std::cout << "default constructor called" << std::endl;
	return ;
}

RobotomyRequestForm::RobotomyRequestForm(AForm const &instance): AForm(instance)
{
	std::cout << "RobotomyRequestForm <" << _target << "> ";
	std::cout << "copy constructor called" << std::endl;
	*this = instance;
	return ;
}

RobotomyRequestForm::~RobotomyRequestForm(void)
{
	std::cout << "Form <" << (*this)._target << "> ";
	std::cout << "destructor called" << std::endl;
	return ;
}

RobotomyRequestForm	&RobotomyRequestForm::operator=(const RobotomyRequestForm &instance)
{
	(void) instance;
	return (*this);
}

std::ostream	&operator<<(std::ostream &os, RobotomyRequestForm &f)
{
	std::cout << "Form <"<< f.getName() << ">, ";
	std::cout << "grade " << f.getGradeSign() << " required to sign, ";
	std::cout << "grade " << f.getGradeExec() << " required to exec.";
	return (os);
}

void	RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	if (executor.getGrade() > (*this).getGradeExec())
		throw RobotomyRequestForm::GradeTooLowException();
	std::cout << "**** Drilling Noises ****" << std::endl;
	std::srand(time(NULL));
	if (std::rand() % 2)
		std::cout << (*this)._target << " has been robotomized successfully." << std::endl;
	else
		std::cout << (*this)._target << " robotomization failed." << std::endl;
	return ;
}
