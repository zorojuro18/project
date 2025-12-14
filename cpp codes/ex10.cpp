#include <iostream>
using namespace std;

int linearSearch(int arr[], int n, int key, int &comp)
{
    for (int i = 0; i < n; i++)
    {
        comp++;
        if (arr[i] == key)
            return i;
    }
    return -1;
}

int sentinelSearch(int arr[], int n, int key, int &comp)
{
    int last = arr[n - 1];
    arr[n - 1] = key;

    int i = 0;
    while (arr[i] != key)
    {
        comp++;
        i++;
    }

    arr[n - 1] = last;

    if (i < n - 1 || arr[n - 1] == key)
        return i;
    else
        return -1;
}

int main()
{
    int arr[50], n, key, choice;
    int comparisons;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    do
    {
        cout << "\n--- MENU ---\n";
        cout << "1. Linear Search\n";
        cout << "2. Sentinel Search\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1 || choice == 2)
        {
            cout << "Enter element to search: ";
            cin >> key;
            comparisons = 0;

            int result;
            if (choice == 1)
                result = linearSearch(arr, n, key, comparisons);
            else
                result = sentinelSearch(arr, n, key, comparisons);

            if (result != -1)
                cout << "Element found at position " << result << endl;
            else
                cout << "Element not found\n";

            cout << "Number of comparisons: " << comparisons << endl;
        }

    } while (choice != 3);

    return 0;
}
