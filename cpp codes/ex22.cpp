#include <iostream>
#include <stack>
#include <cctype>
#include <algorithm>
using namespace std;

int precedence(char op)
{
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    if (op == '^')
        return 3;
    return 0;
}

bool isOperator(char ch)
{
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^';
}

bool infixToPostfix(const string &infix, string &postfix)
{
    stack<char> st;

    for (int i = 0; i < (int)infix.length(); i++)
    {
        char ch = infix[i];

        if (ch == ' ')
            continue;

        if (isdigit(ch))
        {
            while (i < (int)infix.length() && isdigit(infix[i]))
            {
                postfix += infix[i++];
            }
            postfix += ' ';
            i--;
        }

        else if (ch == '(')
        {
            st.push(ch);
        }

        else if (ch == ')')
        {
            while (!st.empty() && st.top() != '(')
            {
                postfix += st.top();
                postfix += ' ';
                st.pop();
            }
            if (st.empty())
                return false;
            st.pop();
        }

        else if (isOperator(ch))
        {
            while (!st.empty() && precedence(st.top()) > precedence(ch))
            {
                postfix += st.top();
                postfix += ' ';
                st.pop();
            }
            st.push(ch);
        }
        else
        {
            return false;
        }
    }

    while (!st.empty())
    {
        if (st.top() == '(')
            return false;
        postfix += st.top();
        postfix += ' ';
        st.pop();
    }

    return true;
}

bool infixToPrefix(string infix, string &prefix)
{
    // Step 1: Reverse infix
    reverse(infix.begin(), infix.end());

    for (char &ch : infix)
    {
        if (ch == '(')
            ch = ')';
        else if (ch == ')')
            ch = '(';
    }

    string postfix;
    if (!infixToPostfix(infix, postfix))
        return false;

    reverse(postfix.begin(), postfix.end());
    prefix = postfix;
    return true;
}

int main()
{
    string infix, prefix;

    cout << "Enter Infix Expression: ";
    getline(cin, infix);

    if (infixToPrefix(infix, prefix))
        cout << "Prefix Expression: " << prefix << endl;
    else
        cout << "Invalid Infix Expression!" << endl;

    return 0;
}
