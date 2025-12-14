#include <iostream>
using namespace std;

int main()
{
    int amount;
    int notes[] = {2000, 500, 200, 100, 50, 20, 10, 5, 2, 1};
    int n = 10;

    cout << "Enter amount: ";
    cin >> amount;

    cout << "\nCurrency Notes Used:\n";

    for (int i = 0; i < n; i++)
    {
        if (amount >= notes[i])
        {
            int count = amount / notes[i];
            amount = amount % notes[i];
            cout << notes[i] << " : " << count << endl;
        }
    }

    return 0;
}
