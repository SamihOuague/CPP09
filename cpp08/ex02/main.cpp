#include <iostream>
#include "MutantStack.hpp"
#include <list>

int main()
{
    {
        MutantStack<int> mstack;
        MutantStack<int> mstack2;

        mstack.push(5);
        mstack.push(17);

        std::cout << "Top : " << mstack.top() << std::endl;

        mstack.pop();

        std::cout << "Size : " << mstack.size() << std::endl;

        mstack.push(3);
        mstack.push(5);
        mstack.push(737);
        //[...]
        mstack.push(0);

        mstack2 = mstack;
        MutantStack<int>::iterator it = mstack2.begin();
        MutantStack<int>::iterator ite = mstack2.end();

        ++it;
        --it;

        while (it != ite)
        {
            std::cout << *it << std::endl;
            ++it;
        }

        //std::stack<int> s(mstack);
    }
    {
        std::list<int> mstack;

        mstack.push_back(5);
        mstack.push_back(17);

        std::cout << "Back : " << mstack.back() << std::endl;

        mstack.pop_back();

        std::cout << "Size : " << mstack.size() << std::endl;

        mstack.push_back(3);
        mstack.push_back(5);
        mstack.push_back(737);
        //[...]
        mstack.push_back(0);

        std::list<int>::iterator it = mstack.begin();
        std::list<int>::iterator ite = mstack.end();

        ++it;
        --it;

        while (it != ite)
        {
            std::cout << *it << std::endl;
            ++it;
        }
        std::list<int> s(mstack);
    }
    return 0;
}