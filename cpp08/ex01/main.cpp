
#include "Span.hpp"
#include <vector>
#include <ctime>

int gen_number()
{
    int n = std::rand() % 10000;
    return n;
}

int main(void)
{
    Span sp = Span(10005);
    std::vector<int> myvec(10000, 0);

    std::srand(unsigned(std::time(0)));
    std::generate(myvec.begin(), myvec.end(), gen_number);

    try
    {
        sp.insertNumbers(myvec.begin(), myvec.end());
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    catch (const char *e)
    {
        std::cerr << e << std::endl;
    }

    try
    {
        sp.insertNumbers(myvec.begin(), myvec.end());
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    catch (const char *e)
    {
        std::cerr << e << std::endl;
    }
    return (0);
}