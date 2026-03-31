#include "PmergeMe.hpp"
#include <inttypes.h>
#include <cerrno>

void mergeSort(std::vector<int> &arr, int start, int end)
{
    if (start >= end)
        return;
    int mid = 0, j = 0, k = 0, i = 0;
    std::vector<int> nArr((end - start) + 1);

    mid = start + (end - start) / 2;
    mergeSort(arr, start, mid);
    mergeSort(arr, mid + 1, end);
    k = mid + 1;
    j = start;
    while (j <= mid && k <= end)
    {
        if (arr[j] < arr[k])
            nArr[i++] = arr[j++];
        else
            nArr[i++] = arr[k++];
    }
    while (k <= end)
        nArr[i++] = arr[k++];
    while (j <= mid)
        nArr[i++] = arr[j++];
    for (size_t index = 0; index < nArr.size(); index++)
        arr[start + index] = nArr[index];
}

void insertionSort(std::vector<int> &arr, int mid)
{
    std::vector<int>::iterator iter;
    std::vector<int> nArr(arr.begin() + mid, arr.end());
    std::list<int> groups;
    std::list<int> sequenceA001768;
    int index = 0;

    groups.push_back(2);
    for (int i = 2; (1 << (i - 1)) <= mid; i++)
        groups.push_back((1 << i) - groups.back());
    for (std::list<int>::iterator it = groups.begin(); it != groups.end(); it++)
    {
        index += *it;
        for (int i = 0; i < *it; i++)
            sequenceA001768.push_back(index - i - 1);
    }
    for (std::list<int>::iterator it = sequenceA001768.begin(); it != sequenceA001768.end(); it++)
    {
        if (*it < mid)
        {
            iter = std::lower_bound(nArr.begin(), nArr.end(), arr[*it]);
            nArr.insert(iter, 1, arr[*it]);
        }
    }
    arr = nArr;
}

void makePairs(std::vector<int> &arr)
{
    std::vector<int> mins(arr.size() - (arr.size() / 2));
    std::vector<int> maxs(arr.size() / 2);

    for (size_t i = 0, j = 0; (i + 1) < arr.size(); i += 2, j++)
    {
        mins[j] = arr[i + !(arr[i] < arr[i + 1])];
        maxs[j] = arr[i + (arr[i] < arr[i + 1])];
    }
    if (arr.size() % 2 != 0)
        mins[mins.size() - 1] = arr[arr.size() - 1];
    for (size_t i = 0; i < mins.size(); i++)
        arr[i] = mins[i];
    for (size_t i = 0; i < maxs.size(); i++)
        arr[i + mins.size()] = maxs[i];
}

bool    isSorted(std::vector<int> &arr)
{
    for (size_t i = 0; i < arr.size() - 1; i++)
    {
        if (arr[i] > arr[i + 1])
            return false;
    }
    return (true);
}

bool    isValidSequence(char** seq)
{
    std::string nbr;
    long    n;

    for (int i = 0; seq[i] != NULL; i++)
    {
        for (size_t j = 0; seq[i][j] != '\0'; j++)
        {
            if (!std::isdigit(seq[i][j]) && seq[i][j] != ' ' && seq[i][j] != '+')
                return false;
        }
        nbr = std::string(seq[i]);
        n = strtol(nbr.c_str(), NULL, 10);
        if (errno == ERANGE || n >= (unsigned int)(1 << 31))
            return false;
    }
    return true;
}