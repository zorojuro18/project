#include <iostream>
#include <stack>
#include <cctype>
using namespace std;

int applyOperator(int a, int b, char op)
{
    switch (op)
    {
    case '+':
        return a + b;
    case '-':
        return a - b;
    case '*':
        return a * b;
    case '/':
        if (b == 0)
        {
            cout << "Error: Division by zero\n";
            exit(0);
        }
        return a / b;
    }
    return 0;
}

bool evaluatePostfix(const string &postfix, int &result)
{
    stack<int> st;

    for (int i = 0; i < postfix.length(); i++)
    {
        char ch = postfix[i];

        if (ch == ' ')
            continue;

        if (isdigit(ch))
        {
            int num = 0;
            while (i < postfix.length() && isdigit(postfix[i]))
            {
                num = num * 10 + (postfix[i] - '0');
                i++;
            }
            st.push(num);
            i--;
        }

        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
        {
            if (st.size() < 2)
                return false;

            int b = st.top();
            st.pop();
            int a = st.top();
            st.pop();

            int res = applyOperator(a, b, ch);
            st.push(res);
        }
        else
        {
            return false;
        }
    }

    if (st.size() != 1)
        return false;

    result = st.top();
    return true;
}

int main()
{
    string postfix;
    int result;

    cout << "Enter Postfix Expression: ";
    getline(cin, postfix);

    if (evaluatePostfix(postfix, result))
        cout << "Result = " << result << endl;
    else
        cout << "Invalid Postfix Expression!" << endl;

    return 0;
}
