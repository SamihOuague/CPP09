#include "easyfind.hpp"
#include <iostream> 
#include <list> 
#include <vector>
#include <deque>

int main(void)
{
    std::list<int> lst;
    std::vector<int> vct;
    std::deque<int> dqe;

    vct.push_back(4);
    vct.push_back(2);
    vct.push_back(6);

    try
    {
        std::cout << "Value found : " << easyfind(vct, 6) << std::endl;
    }
    catch(const char *e)
    {
        std::cerr << e << std::endl;
    }

    lst.push_back(4);
    lst.push_back(2);
    lst.push_back(6);
    try
    {
        std::cout << "Value found : " << easyfind(lst, 2) << std::endl;
    }
    catch(const char *e)
    {
        std::cerr << e << std::endl;
    }

    dqe.push_back(4);
    dqe.push_back(2);
    dqe.push_back(6);
    try
    {
        std::cout << "Value found : " << easyfind(dqe, 4) << std::endl;
    }
    catch(const char *e)
    {
        std::cerr << e << std::endl;
    }

    try
    {
        std::cout << "Value found : " << easyfind(dqe, 1) << std::endl;
    }
    catch(const char *e)
    {
        std::cerr << e << std::endl;
    }

    try
    {
        std::cout << "Value found : " << easyfind(lst, 1) << std::endl;
    }
    catch(const char *e)
    {
        std::cerr << e << std::endl;
    }

    try
    {
        std::cout << "Value found : " << easyfind(vct, 1) << std::endl;
    }
    catch(const char *e)
    {
        std::cerr << e << std::endl;
    }
    return (0);
}