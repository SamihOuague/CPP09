/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 03:18:12 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 06:58:46 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBBERYCREATIONFORM_HPP
# define SHRUBBERYCREATIONFORM_HPP
# include <string>
# include <ostream>
# include <exception>
# include "AForm.hpp"

class Bureaucrat;

class ShrubberyCreationForm: public AForm
{
	private:
		const std::string _target;
	public:
		class GradeTooLowException: public std::exception
		{
			virtual const char* what() const throw()
			{
				return "ShrubberyCreationForm::GradeTooLowException";
			}
		};
		class GradeTooHighException: public std::exception
		{
			virtual const char* what() const throw()
			{
				return "ShrubberyCreationForm::GradeTooHighException";
			}
		};
		ShrubberyCreationForm(const std::string);
		ShrubberyCreationForm(AForm const &);
		ShrubberyCreationForm	&operator=(const ShrubberyCreationForm &);
		std::ostream		&operator<<(std::ostream &os);
		void			execute(Bureaucrat const & executor) const;
		~ShrubberyCreationForm(void);
};
std::ostream	&operator<<(std::ostream &os, ShrubberyCreationForm &);
#endif
