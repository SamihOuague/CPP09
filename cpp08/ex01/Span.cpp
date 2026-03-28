/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:54:36 by souaguen          #+#    #+#             */
/*   Updated: 2025/12/14 09:22:43 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(void)
{
	std::cout << "Span: Default constructor called." << std::endl;
	(*this).numbers = std::list<int>();
	(*this).size = 0;
	return ;
}

Span::Span(unsigned int N)
{
	std::cout << "Span: Param constructor called." << std::endl;
	(*this).numbers = std::list<int>();
	(*this).size = N;
	return ;
}


Span::Span(Span const &instance)
{
	std::cout << "Span: Copy constructor called." << std::endl;
	*this = instance;
	return ;
}

Span&	Span::operator=(Span const &instance)
{	
	std::cout << "Span: Assignation overload called." << std::endl;
	if (this == &instance)
		return (*this);
	return (*this);
}

void	Span::addNumber(int number)
{
	if ((*this).numbers.size() < (*this).size)
		(*this).numbers.push_back(number);
	else
		throw "Error, Span full";
}

int		Span::shortestSpan(void) const
{
	std::list<int> sorted((*this).numbers);
	int		distance = (*this).longestSpan();
	int		tmp;
	int		n;

	if ((*this).numbers.size() < 2)
		throw "Error, Not enough elements";

	sorted.sort();
	tmp = sorted.front();
	sorted.pop_front();
	for (std::list<int>::iterator it = sorted.begin(); it != sorted.end(); ++it)
	{
		n = *it - tmp;
		if (n < distance)
			distance = n;
		tmp = *it;
	}
	return distance;
}

int		Span::longestSpan(void) const
{
	int		min;
	int		max;
	
	if ((*this).numbers.size() < 2)
		throw "Error, Not enough elements";
	min = *std::min_element((*this).numbers.begin(), (*this).numbers.end());
	max = *std::max_element((*this).numbers.begin(), (*this).numbers.end());
	return  max - min;
}

Span::~Span(void)
{	
	std::cout << "Span: Destructor called." << std::endl;
	return ;
}
