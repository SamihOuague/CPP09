#include <vector>
#include <iostream>
#include <algorithm>
#include <list>


void    printResult(std::vector<int>& arr)
{
    for (std::vector<int>::iterator it = arr.begin(); it != arr.end(); it++)
        std::cout << *it << std::endl;
}

std::vector<int>    pmergeSort(std::vector<int> &arr)
{
    int i = 0;
    if (arr.size() <= 1)
       return arr;

    std::vector<int>::iterator  its;
    std::vector<int> small;
    std::vector<int> big;

    for (std::vector<int>::iterator it = arr.begin(); i < (int)arr.size(); it += 2)
    {
        if ((it + 1) != arr.end())
        {
            small.push_back((*it > *(it + 1)) ? *(it + 1) : *it);
            big.push_back((*it <= *(it + 1)) ? *(it + 1) : *it);
        }
        else
            small.push_back(*it);
        i += 2;
    }

    big = pmergeSort(big);
    for (std::vector<int>::iterator it = small.begin(); it != small.end(); it++)
    {
        its = std::lower_bound(big.begin(), big.end(), *it);
        big.insert(its, *it);
    }
    return big;
}

std::vector<int>    jacobsthal_sequence(int size)
{
    std::vector<int>    j;
    std::vector<int>    sequence;
    std::vector<bool>   used(size, false);
    int     val;

    j.push_back(0);
    j.push_back(1);
    while (true)
    {
        val = j[j.size()-1] + (j[j.size()-2] * 2);
        if (val >= size)
            break ;
        j.push_back(val);
        used[val] = true;
    }

    for (std::vector<int>::iterator it = j.begin(); it != j.end(); it++)
    {
        sequence.push_back(*it);
    }
    printResult(j);
    return (j);
}

int main()
{
    std::vector<int> arr(5);

    for (int i = 0; i < (int)arr.size(); i++)
        arr[i] = arr.size() - i;
    
    //std::random_shuffle(arr.begin(), arr.end());
    //printResult(arr);
    //arr = pmergeSort(arr);
    //std::cout << std::endl;
    //printResult(arr);
    jacobsthal_sequence(10);
    return(0);
}