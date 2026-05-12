#include "functions6.h"

void skipSpaces(const std::string& s, int& index)
{
    while( index < s.length() && s[index] == ' ') index++;
}

int parseFactor(const std::string& s, int& index)
{
    skipSpaces(s,index);

    if(s[index] == '-')
    {
        index++;
        return -parseFactor(s,index);
    }

    if(s[index] == '(')
    {
        index++;
        int result = calculateExpression(s,index);
        skipSpaces(s,index);
        index++;
        return result;
    }

    long num = 0;
    while (index < s.length() && std::isdigit(s[index]))
    {
        num = num * 10 + (s[index] - '0');
        index++;
    }

    return (int)num;
}

int calculateExpression(const std::string& s, int& index)
{
    int res =parseFactor(s,index);
    while(index < s.length())
    {
        skipSpaces(s,index);
        char op = s[index];

        if( op != '+' && op != '-') break;

        index++;
        int nextVal = parseFactor(s, index);

        if(op == '+') res += nextVal;
        else res -= nextVal;
    }

    return res;
}

int solve6(std::string s)
{
    int index = 0;
    return calculateExpression(s,index);
}
