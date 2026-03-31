#ifndef RPN_HPP
# define RPN_HPP
# include <stack>
# include <iostream>

bool computeRes(std::stack<int> &s, int &res, char op);
void    rpn(const std::string &str);
#endif