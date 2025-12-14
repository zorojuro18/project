#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

void bubbleSort(int arr[], int n, long &comp, long &swaps)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            comp++;
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                swaps++;
            }
        }
    }
}

void insertionSort(int arr[], int n, long &comp, long &shifts)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            comp++;
            arr[j + 1] = arr[j];
            shifts++;
            j--;
        }
        if (j >= 0)
            comp++;
        arr[j + 1] = key;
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
    int original[100], a1[100], a2[100];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> original[i];
        a1[i] = original[i];
        a2[i] = original[i];
    }

    long compB = 0, swapsB = 0;
    long compI = 0, shiftsI = 0;

    auto startB = high_resolution_clock::now();
    bubbleSort(a1, n, compB, swapsB);
    auto endB = high_resolution_clock::now();

    auto startI = high_resolution_clock::now();
    insertionSort(a2, n, compI, shiftsI);
    auto endI = high_resolution_clock::now();

    auto timeB = duration_cast<microseconds>(endB - startB).count();
    auto timeI = duration_cast<microseconds>(endI - startI).count();

    cout << "\nSorted Output (Bubble Sort): ";
    display(a1, n);

    cout << "Sorted Output (Insertion Sort): ";
    display(a2, n);

    cout << "\n--- PERFORMANCE REPORT ---\n";
    cout << "Bubble Sort:\n";
    cout << "Comparisons: " << compB << endl;
    cout << "Swaps      : " << swapsB << endl;
    cout << "Time Taken : " << timeB << " microseconds\n";

    cout << "\nInsertion Sort:\n";
    cout << "Comparisons: " << compI << endl;
    cout << "Shifts     : " << shiftsI << endl;
    cout << "Time Taken : " << timeI << " microseconds\n";

    return 0;
}
