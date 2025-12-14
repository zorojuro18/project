#include <iostream>
#include <stack>
using namespace std;

struct Frame
{
    int n;
    char source;
    char auxiliary;
    char destination;
    int stage;
};

void towerOfHanoiIterative(int n, char source, char auxiliary, char destination)
{
    stack<Frame> st;

    st.push({n, source, auxiliary, destination, 0});

    while (!st.empty())
    {
        Frame &top = st.top();

        if (top.n == 1)
        {
            cout << "Move disk 1 from " << top.source
                 << " to " << top.destination << endl;
            st.pop();
        }
        else if (top.stage == 0)
        {
            top.stage = 1;
            st.push({top.n - 1, top.source, top.destination, top.auxiliary, 0});
        }
        else if (top.stage == 1)
        {
            cout << "Move disk " << top.n << " from "
                 << top.source << " to " << top.destination << endl;
            top.stage = 2;
        }
        else if (top.stage == 2)
        {
            st.pop();
            st.push({top.n - 1, top.auxiliary, top.source, top.destination, 0});
        }
    }
}

int main()
{
    int n;

    cout << "Enter number of disks: ";
    cin >> n;

    cout << "\nSteps to solve Tower of Hanoi using explicit stack:\n";
    towerOfHanoiIterative(n, 'A', 'B', 'C');

    return 0;
}
