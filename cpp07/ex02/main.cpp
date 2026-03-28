#include "Array.hpp"

#define MAX_VAL 750

int main(void)
{
    Array <int>a(5);
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    
    a[0] = 2;
    a[1] = 4;
    a[2] = 6;
    a[3] = 8;
    a[4] = 10;
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;//

    a[2] = 5;

    Array <int>b(a);
    std::cout << b[2] << std::endl;
    
    try
    {
        std::cout << a[4] << std::endl;
    } catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    return (0);
}