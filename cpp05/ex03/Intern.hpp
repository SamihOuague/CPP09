/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 22:55:48 by souaguen          #+#    #+#             */
/*   Updated: 2025/08/24 01:41:28 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTER_HPP
# define INTERN_HPP
# include <string>
# include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern
{
	private:	
		const static std::string	f[];
	public:
		Intern(void);
		Intern(Intern const &);
		Intern	&operator=(Intern const &);
		~Intern();
		AForm	*makeForm(std::string const, std::string const);
		static AForm	*makeShrubberyForm(std::string const);
		static AForm	*makePresidentialForm(std::string const);
		static AForm	*makeRobotomyForm(std::string const);
};
#endif
