/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 03:18:12 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 07:12:02 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRESIDENTIALPARDONFORM_HPP
# define PRESIDENTIALPARDONFORM_HPP 
# include <string>
# include <ostream>
# include <exception>
# include "AForm.hpp"

class Bureaucrat;

class PresidentialPardonForm: public AForm
{
	private:
		const std::string _target;
	public:
		class GradeTooLowException: public std::exception
		{
			virtual const char* what() const throw()
			{
				return "PresidentialPardonForm::GradeTooLowException";
			}
		};
		class GradeTooHighException: public std::exception
		{
			virtual const char* what() const throw()
			{
				return "PresidentialPardonForm::GradeTooHighException";
			}
		};
		PresidentialPardonForm(const std::string);
		PresidentialPardonForm(AForm const &);
		PresidentialPardonForm	&operator=(const PresidentialPardonForm &);
		std::ostream		&operator<<(std::ostream &os);
		void			execute(Bureaucrat const & executor) const;
		~PresidentialPardonForm(void);
};
std::ostream	&operator<<(std::ostream &os, PresidentialPardonForm &);
#endif
