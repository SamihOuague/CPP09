#ifndef EASYFIND_TPP
# define EASYFIND_TPP
#include <iostream>

template <class T>
int    easyfind(T container, int value)
{
    typename T::iterator it = std::find(container.begin(), container.end(), value);
    if (it == container.end())
        throw "Value not found";
    return *it;
}
#endif