/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:37:50 by souaguen          #+#    #+#             */
/*   Updated: 2025/12/12 13:37:53 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_TPP
# define ARRAY_TPP

template <class T>
Array<T>::Array(void)
{
	_array = new T[0];
	//std::cout << "Array: Default constructor called." << std::endl;
	return;
}

template <class T>
Array<T>::Array(const unsigned int n) : _size(n)
{
	_array = new T[n];
	//std::cout << "Array: Params constructor called." << std::endl;
	return;
}

template <class T>
Array<T>::Array(Array const &instance)
{
	//std::cout << "Array: Copy constructor called." << std::endl;
	*this = instance;
	return ;
}

template <class T>
Array<T>	&Array<T>::operator=(Array<T> const &instance)
{	
	//std::cout << "Array: Assignation overload called." << std::endl;
	if (this == &instance)
		return (*this);
	(*this)._size = instance._size;
	(*this)._array = new T[instance._size];
	for (unsigned int i = 0; i < instance._size; ++i)
		(*this)._array[i] = instance._array[i];
	return (*this);
}

template <class T>
T	&Array<T>::operator[](unsigned int index)
{
	//std::cout << "Overload operator [] called." << std::endl;
	if (index >= (*this)._size)
		throw Array<T>::IndexOutOfBoundsException();
	return (*this)._array[index];
}

template <class T>
Array<T>::~Array()
{
	delete [] _array;
	//std::cout << "Array: Destructor called." << std::endl;
	return;
};

template <class T>
unsigned int	Array<T>::size(void) const
{
	return ((*this)._size);
}
#endif
