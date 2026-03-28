#include <stack>
#include <iostream>

int main()
{
    std::stack<int> s;
    std::string     str("1 2 * 2 / 2 * 2 4 - +");
    char    op;
    int     res = 0;

    
    (void)op;
    (void)res;

    for (std::string::iterator it = str.begin(); it != str.end(); ++it)
    {
        if (*it == ' ')
            continue;
        if (!std::isdigit(*it) && !s.empty())
        {
            op = *it;
            res = s.top();
            s.pop();
            switch(op) {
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
                    res /= s.top();
                    break;
            }
            s.pop();
            s.push(res);
        }
        else
            s.push((int)((*it) - 48));
    }
    
    std::cout << s.top() << std::endl;
    return (0);
}