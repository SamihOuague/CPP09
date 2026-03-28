#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <cstdlib>
#include <iostream>

Base    *generate(void)
{
    int x;
    
    std::srand(time(NULL));
    x = std::rand() % 3;
    switch(x) {
        case 0:
            return dynamic_cast<Base *>(new A());
        case 1:
            return dynamic_cast<Base *>(new B());
        default:
            return dynamic_cast<Base *>(new C());
    }
}

void identify(Base* p)
{

    if (dynamic_cast<A *>(p) != NULL)
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B *>(p) != NULL)
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C *>(p) != NULL)
        std::cout << "C" << std::endl;
    else
       std::cout << "Base" << std::endl;
}

void identify(Base& p)
{
    try
    {
        dynamic_cast<A &>(p);
        std::cout << "A" << std::endl;
    }
    catch(const std::exception& e) {}

    try
    {
        dynamic_cast<B &>(p);
        std::cout << "B" << std::endl;
    }
    catch(const std::exception& e) {}
    
    try
    {
        dynamic_cast<C &>(p);
        std::cout << "C" << std::endl;
    }
    catch(const std::exception& e) {}
}

int main(void)
{
    Base    *p = generate();
    B       d;
    Base    &test = d;

    identify(p);
    identify(test);
    delete p;
    return (0);
}