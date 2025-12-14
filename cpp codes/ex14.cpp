#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

long comparisons = 0;
long swaps = 0;

int partition(int arr[], int low, int high)
{
    int pivot = arr[high]; // last element as pivot
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        comparisons++;
        if (arr[j] <= pivot)
        {
            i++;
            swap(arr[i], arr[j]);
            swaps++;
        }
    }
    swap(arr[i + 1], arr[high]);
    swaps++;

    return i + 1;
}

void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void display(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main()
{
    int n;
    int arr[100];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    auto start = high_resolution_clock::now();
    quickSort(arr, 0, n - 1);
    auto end = high_resolution_clock::now();

    auto timeTaken = duration_cast<microseconds>(end - start).count();

    cout << "\nSorted Output: ";
    display(arr, n);

    cout << "\n--- PERFORMANCE REPORT ---\n";
    cout << "Comparisons : " << comparisons << endl;
    cout << "Swaps       : " << swaps << endl;
    cout << "Time Taken  : " << timeTaken << " microseconds\n";

    return 0;
}
