#include <iostream>
#include "iter.hpp"

void    myFunconst(const int &x)
{
    std::cout << x << std::endl;
}

void    myFun(int &x)
{
    std::cout << x << std::endl;
}

int main(void)
{
    int *arr = new int[5];

    arr[0] = 42;
    arr[1] = 24;
    arr[2] = 32;
    arr[3] = 420;
    arr[4] = 59;

    iter(arr, 5, &myFun);
    std::cout << std::endl;
    iter(arr, 5, &myFunconst);

    delete[] arr;
    return (0);
}