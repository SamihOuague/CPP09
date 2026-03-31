#include "RPN.hpp"

bool computeRes(std::stack<int> &s, int &res, char op)
{
    res = s.top();
 
    s.pop();
    switch (op)
    {
        case '+':
            res += s.top();
            break;
        case '-':
            res = s.top() - res;
            break;
        case '*':
            res *= s.top();
            break;
        case '/':
            if (res == 0)
                return (false);
            res = s.top() / res;
            break;
        default:
            return (false);
    }
    s.pop();
    return (true);
}

void    rpn(const std::string &str)
{
    std::stack<int> s;
    int             res = 0;
    bool            error = false;
    
    for (std::string::const_iterator it = str.begin(); it != str.end(); ++it)
    {
        if (*it == ' ')
            continue;
        if (std::isdigit(*it))
            s.push(*it - '0');
        else if (!s.empty() && s.size() > 1)
        {
            if (!computeRes(s, res, *it))
            {
                error = true;
                break ;
            }
            s.push(res);
        }
        else
        {
            error = true;
            break ;
        }
    }
    if (s.size() != 1 || error)
    {
        std::cerr << "Error" << std::endl;
        return ;
    }
    std::cout << s.top() << std::endl;
}