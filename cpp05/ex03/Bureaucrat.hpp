/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 03:59:49 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/21 05:40:45 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP
# include <string>
# include <exception>
# include <ostream>

class AForm;

class Bureaucrat
{
	private:
		const	std::string _name;
		int	_grade;
	public:
		class GradeTooLowException: public std::exception
		{
			virtual const char* what() const throw()
			{
				return "Bureaucrat::GradeTooLowException";
			}
		};
		class GradeTooHighException: public std::exception
		{
			virtual const char* what() const throw()
			{
			return "Bureaucrat::GradeTooHighException";
			}
		};
		Bureaucrat(const std::string, int grade);
		Bureaucrat(Bureaucrat const &);
		Bureaucrat & operator=(Bureaucrat const &);
		std::ostream & operator<<(std::ostream &);
		~Bureaucrat(void);
		const std::string	getName(void) const;	
		int			getGrade(void) const;
		void	promote(void);
		void	demote(void);
		void	signForm(AForm &);
		void	executeForm(AForm const &) const;
};
std::ostream &operator<<(std::ostream &, Bureaucrat &);
#endif
