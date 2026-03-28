/* ************************************************************************** */
/*                           	std::cout << std::rand() << std::endl;                                                 */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 03:30:48 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 18:00:03 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"
#include <cstring>

ShrubberyCreationForm::ShrubberyCreationForm(const std::string target): AForm("ShrubberyCreationForm", 145, 137), _target(target) 
{
	std::cout << "ShrubberyCreationForm <" << target << "> ";
	std::cout << "default constructor called" << std::endl;
	return ;
}

ShrubberyCreationForm::ShrubberyCreationForm(AForm const &instance): AForm(instance)
{
	std::cout << "ShrubberyCreationForm <" << _target << "> ";
	std::cout << "copy constructor called" << std::endl;
	*this = instance;
	return ;
}

ShrubberyCreationForm::~ShrubberyCreationForm(void)
{
	std::cout << "Form <" << (*this)._target << "> ";
	std::cout << "destructor called" << std::endl;
	return ;
}

ShrubberyCreationForm	&ShrubberyCreationForm::operator=(const ShrubberyCreationForm &instance)
{
	(void) instance;
	return (*this);
}

std::ostream	&operator<<(std::ostream &os, ShrubberyCreationForm &f)
{
	std::cout << "Form <"<< f.getName() << ">, ";
	std::cout << "grade " << f.getGradeSign() << " required to sign, ";
	std::cout << "grade " << f.getGradeExec() << " required to exec.";
	return (os);
}

void	ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	std::ofstream	myfile;
	std::string		filename;

	filename = (*this)._target + "_shrubbery";

	myfile.open(filename.c_str());
	if (executor.getGrade() > (*this).getGradeExec())
		throw ShrubberyCreationForm::GradeTooLowException();
	myfile << "  *" << std::endl;
	myfile << " / \\" << std::endl;
	myfile << "*   *" << std::endl;
	return ;
}
