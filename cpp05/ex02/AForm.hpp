/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 03:18:12 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 06:58:18 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP
# include <string>
# include <ostream>
# include <exception>

class Bureaucrat;

class AForm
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
		AForm(const std::string, const int, const int);
		AForm(AForm const &);
		AForm	&operator=(const AForm &);
		std::ostream	&operator<<(std::ostream &os);
		const std::string	getName(void) const;
		int		getGradeSign(void) const;
		int		getGradeExec(void) const;
		void		beSigned(const Bureaucrat &);
		virtual void		execute(Bureaucrat const & executor) const =0;
		virtual ~AForm(void);
};
std::ostream	&operator<<(std::ostream &os, AForm &);
#endif
