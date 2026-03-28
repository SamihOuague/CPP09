#ifndef WHATEVER_HPP
# define WHATEVER_HPP

template <class T>
void    swap(T &a, T &b)
{
    T   tmp = a;

    a = static_cast<T>(b);
    b = static_cast<T>(tmp);
}

template <class T>
const T&    min(const T &a, const T &b)
{
    return (a >= b) ? b : a;
}

template <class T>
const T&    max(const T &a, const T &b)
{
    return (a > b) ? a : b;
}
#endif