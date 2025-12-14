#include <iostream>
#include <algorithm>
using namespace std;

int binarySearch(int arr[], int n, int key, int &comp)
{
    int low = 0, high = n - 1;

    while (low <= high)
    {
        comp++;
        int mid = (low + high) / 2;

        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int fibonacciSearch(int arr[], int n, int key, int &comp)
{
    int fibMMm2 = 0;
    int fibMMm1 = 1;
    int fibM = fibMMm1 + fibMMm2;

    while (fibM < n)
    {
        fibMMm2 = fibMMm1;
        fibMMm1 = fibM;
        fibM = fibMMm1 + fibMMm2;
    }

    int offset = -1;

    while (fibM > 1)
    {
        int i = min(offset + fibMMm2, n - 1);
        comp++;

        if (arr[i] < key)
        {
            fibM = fibMMm1;
            fibMMm1 = fibMMm2;
            fibMMm2 = fibM - fibMMm1;
            offset = i;
        }
        else if (arr[i] > key)
        {
            fibM = fibMMm2;
            fibMMm1 -= fibMMm2;
            fibMMm2 = fibM - fibMMm1;
        }
        else
            return i;
    }

    if (fibMMm1 && arr[offset + 1] == key)
    {
        comp++;
        return offset + 1;
    }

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
        cout << "1. Binary Search\n";
        cout << "2. Fibonacci Search\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1 || choice == 2)
        {
            sort(arr, arr + n);
            cout << "Enter element to search: ";
            cin >> key;

            comparisons = 0;
            int result;

            if (choice == 1)
                result = binarySearch(arr, n, key, comparisons);
            else
                result = fibonacciSearch(arr, n, key, comparisons);

            if (result != -1)
                cout << "Element found at position " << result << endl;
            else
                cout << "Element not found\n";

            cout << "Number of comparisons: " << comparisons << endl;
        }

    } while (choice != 3);

    return 0;
}
