/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 03:18:12 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 04:57:30 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP
# include <string>
# include <ostream>
# include <exception>

class Bureaucrat;

class Form
{
	private:
		const std::string _name;
		const int	_gradeSign;
		const int	_gradeExec;	
		bool		_isSigned;
	public:
		class GradeTooLowException: public std::exception
		{
			virtual const char* what() const throw()
			{
				return "Form::GradeTooLowException";
			}
		};
		class GradeTooHighException: public std::exception
		{
			virtual const char* what() const throw()
			{
				return "Form::GradeTooHighException";
			}
		};
		Form(const std::string, const int, const int);
		Form(const Form &);
		Form	&operator=(const Form &);
		std::ostream	&operator<<(std::ostream &os);
		const std::string	getName(void) const;
		int		getGradeSign(void) const;
		int		getGradeExec(void) const;
		void		beSigned(const Bureaucrat &);
		~Form(void);
};
std::ostream	&operator<<(std::ostream &os, Form &);
#endif
