#include <iostream>
#include <stack>
using namespace std;

long long factorialUsingStack(int n)
{
    stack<int> st;
    long long result = 1;

    for (int i = n; i >= 1; i--)
    {
        st.push(i);
    }

    while (!st.empty())
    {
        result *= st.top();
        st.pop();
    }

    return result;
}

int main()
{
    int n;

    cout << "Enter a non-negative integer: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Factorial is not defined for negative numbers.\n";
    }
    else
    {
        cout << "Factorial of " << n << " is "
             << factorialUsingStack(n) << endl;
    }

    return 0;
}
