/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 03:18:12 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 07:11:22 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP
# include <string>
# include <ostream>
# include <exception>
# include "AForm.hpp"

class Bureaucrat;

class RobotomyRequestForm: public AForm
{
	private:
		const std::string _target;
	public:
		class GradeTooLowException: public std::exception
		{
			virtual const char* what() const throw()
			{
				return "RobotomyRequestForm::GradeTooLowException";
			}
		};
		class GradeTooHighException: public std::exception
		{
			virtual const char* what() const throw()
			{
				return "RobotomyRequestForm::GradeTooHighException";
			}
		};
		RobotomyRequestForm(const std::string);
		RobotomyRequestForm(AForm const &);
		RobotomyRequestForm	&operator=(const RobotomyRequestForm &);
		std::ostream		&operator<<(std::ostream &os);
		void			execute(Bureaucrat const & executor) const;
		~RobotomyRequestForm(void);
};
std::ostream	&operator<<(std::ostream &os, RobotomyRequestForm &);
#endif
