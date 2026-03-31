#include "PmergeMe.hpp"

void    printExecTime(const struct timeval &start, const struct timeval &end,
                        size_t size, const std::string &c)
{
    std::cout << "Time to process a range of " << size << " elements with " << c << " : ";
    std::cout << end.tv_usec - start.tv_usec << " us" << std::endl;
}

int main(int argc, char **argv)
{
    struct timeval  start, end;
    std::string     seq;
    std::vector<int> cpy;
    std::vector<int> arr;
    std::list<int>  lst;

    if (argc <= 1)
    {
        std::cerr << "usage : ./pmergeme '3 2 5 12'" << std::endl;
        return (-1);
    }

    if (!isValidSequence(&argv[1]))
    {
        std::cerr << "The program is only able to use a positive integer sequence as an argument" << std::endl;
        return (-1);
    }
    initSequence(&argv[1], cpy);

    // ######### START COUNTING FOR VECTOR #################
    gettimeofday(&start, NULL);
    
    initSequence(&argv[1], arr);
    fordjohnson_algorithm(arr);
    
    gettimeofday(&end, NULL);
    
    std::cout << "before : ";
    printResult(cpy);
    std::cout << "after : ";
    printResult(arr);
    printExecTime(start, end, cpy.size(), "std::vector<int>");

    // ######### START COUNTING FOR LIST #################

    gettimeofday(&start, NULL);

    initSequence(&argv[1], lst);
    fordjohnson_algorithm(lst);

    gettimeofday(&end, NULL);
    printExecTime(start, end, cpy.size(), "std::list<int>");
    return (0);
}