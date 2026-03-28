#ifndef ARRAY_HPP
# define ARRAY_HPP
# include <iostream>
# include <cstdlib>

template <class T>
class Array
{
	private:
		T *_array;
		unsigned int _size;

	public:
		class	IndexOutOfBoundsException: public std::exception
		{
			virtual const char*	what() const throw()
			{
				return "Array::IndexOutOfBoundsException";
			}
		};
		Array<T>(void);
		Array<T>(const unsigned int n);
		Array(Array const &instance);
		Array<T> &operator=(Array const &instance);
		T &operator[](unsigned int index);
		~Array();
		unsigned int	size(void) const;
};

#include "Array.tpp"
#endif