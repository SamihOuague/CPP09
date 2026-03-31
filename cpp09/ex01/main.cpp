#include "RPN.hpp"

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cerr << "usage : ./RPN '2 3 -'" << std::endl;
        return (-1);
    }

    rpn(argv[1]);
    return (0);
}