#include <iostream>
#include <algorithm>
using namespace std;

struct Activity
{
    int start;
    int finish;
};

// Comparator to sort by finish time
bool compare(Activity a, Activity b)
{
    return a.finish < b.finish;
}

int main()
{
    int n;
    cout << "Enter number of activities: ";
    cin >> n;

    Activity act[50];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter start and finish time of activity " << i + 1 << ": ";
        cin >> act[i].start >> act[i].finish;
    }

    // Sort activities by finish time
    sort(act, act + n, compare);

    cout << "\nSelected Activities:\n";

    int count = 1;
    int lastFinish = act[0].finish;

    cout << "(" << act[0].start << ", " << act[0].finish << ")\n";

    for (int i = 1; i < n; i++)
    {
        if (act[i].start >= lastFinish)
        {
            cout << "(" << act[i].start << ", " << act[i].finish << ")\n";
            lastFinish = act[i].finish;
            count++;
        }
    }

    cout << "\nMaximum number of non-overlapping activities: " << count << endl;

    return 0;
}
