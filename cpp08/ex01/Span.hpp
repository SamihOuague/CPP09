/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:37:50 by souaguen          #+#    #+#             */
/*   Updated: 2025/12/12 13:37:53 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP
# include <list>
# include <vector>
# include <iostream>
# include <algorithm>

class	Span
{
	private:
		std::list<int>	numbers;
		unsigned int	size;

	public:
		Span(void);
		Span(unsigned int);
		Span(Span const &);
		Span &	operator=(Span const &);
		~Span();
		void	addNumber(int);
		int	shortestSpan(void) const;
		int	longestSpan(void) const;
		template <class T> void insertNumbers(T begin, T end);
};

template <class T>
void	Span::insertNumbers(T begin, T end)
{
	std::list<int>::iterator it;

	if (std::distance(begin, end) + (*this).numbers.size() > (*this).size)
		throw("Span is full");
	it = (*this).numbers.begin();
	(*this).numbers.insert(it, begin, end);
}
#endif
