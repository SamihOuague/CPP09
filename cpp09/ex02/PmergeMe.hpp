#ifndef PMERGEME_HPP
# define PMERGEME_HPP
# include <vector>
# include <iostream>
# include <algorithm>
# include <list>
# include <sys/time.h>

void mergeSort(std::vector<int> &arr, int start, int end);
void insertionSort(std::vector<int> &arr, int mid);
void makePairs(std::vector<int> &arr);
bool    isSorted(std::vector<int> &arr);
bool    isValidSequence(char **seq);

template    <class T>
void    fordjohnson_algorithm(T &seq)
{
    std::vector<int>    arr(seq.begin(), seq.end());
    int                 middle = arr.size() / 2;
    int                 i = 0;

    makePairs(arr);
    mergeSort(arr, middle, arr.size() - 1);
    insertionSort(arr, middle);
    for (typename T::iterator it = seq.begin(); it != seq.end(); it++)
    {
        *it = arr[i];
        i++;
    }
}

template    <class T>
void    initSequence(char** seq, T &c)
{
    int             nbr;

    for (size_t i = 0; seq[i] != NULL; i++)
    {
        nbr = atoi(seq[i]);
        c.push_back(nbr);
    }
}

template    <class T>
void printResult(T &arr)
{
    for (typename T::iterator it = arr.begin(); it != arr.end(); it++)
        std::cout << *it << " ";
    std::cout << std::endl;
}
#endif