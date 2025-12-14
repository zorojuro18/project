#include <iostream>
#include <stack>
#include <cctype>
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

bool infixToPostfix(string infix, string &postfix)
{
    stack<char> st;

    for (int i = 0; i < infix.length(); i++)
    {
        char ch = infix[i];

        if (ch == ' ')
            continue;

        if (isdigit(ch))
        {
            while (i < infix.length() && isdigit(infix[i]))
            {
                postfix += infix[i];
                i++;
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
            while (!st.empty() && precedence(st.top()) >= precedence(ch))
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

int main()
{
    string infix, postfix;

    cout << "Enter Infix Expression: ";
    getline(cin, infix);

    if (infixToPostfix(infix, postfix))
        cout << "Postfix Expression: " << postfix << endl;
    else
        cout << "Invalid Infix Expression!" << endl;

    return 0;
}
