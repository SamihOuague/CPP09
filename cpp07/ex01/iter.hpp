#ifndef ITER_HPP
# define ITER_HPP

template <class T>
void    iter(T *arr, const int size, void (*f)(T &))
{
	for (int i = 0; i < size; ++i)
		f(arr[i]);
}

template <class T>
void    iter(T *arr, const int size, void (*f)(const T &))
{
	for (int i = 0; i < size; ++i)
		f(arr[i]);
}
#endif