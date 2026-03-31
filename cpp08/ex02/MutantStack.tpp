#ifndef MUTANTSTACK_TPP
# define MUTANTSTACK_TPP

template <class T>
MutantStack<T>::MutantStack(): std::stack<T>()
{
	std::cout << "MutantStack: Default constructor called." << std::endl;
    return ;
}

template <class T>
MutantStack<T>::MutantStack(MutantStack<T> const &instance): std::stack<T>(instance)
{
	std::cout << "MutantStack: Copy constructor called." << std::endl;
	*this = instance;
	return ;
}

template <class T>
MutantStack<T>& MutantStack<T>::operator=(MutantStack<T> const &instance)
{	
	std::cout << "MutantStack: Assignation overload called." << std::endl;
	if (this == &instance)
		return (*this);
	std::stack<int>::operator=(instance);
	return (*this);
}

template <class T>
MutantStack<T>::~MutantStack()
{
	std::cout << "MutantStack: Default destructor called." << std::endl;
    return ;
}

template <class T>
typename MutantStack<T>::iterator MutantStack<T>::begin()
{
    return ((*this).c.begin());
}

template <class T>
typename MutantStack<T>::iterator MutantStack<T>::end()
{
    return ((*this).c.end());
}
#endif