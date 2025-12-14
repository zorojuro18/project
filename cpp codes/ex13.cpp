#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

void shellSort(int arr[], int n, long &comp, long &swaps)
{
    for (int gap = n / 2; gap > 0; gap /= 2)
    {
        for (int i = gap; i < n; i++)
        {
            int temp = arr[i];
            int j = i;

            while (j >= gap && arr[j - gap] > temp)
            {
                comp++;
                arr[j] = arr[j - gap];
                swaps++;
                j -= gap;
            }
            if (j >= gap)
                comp++;
            arr[j] = temp;
        }
    }
}

void countingSort(int arr[], int n, int exp, long &swaps)
{
    int output[100];
    int count[10] = {0};

    for (int i = 0; i < n; i++)
        count[(arr[i] / exp) % 10]++;

    for (int i = 1; i < 10; i++)
        count[i] += count[i - 1];

    for (int i = n - 1; i >= 0; i--)
    {
        output[count[(arr[i] / exp) % 10] - 1] = arr[i];
        count[(arr[i] / exp) % 10]--;
        swaps++;
    }

    for (int i = 0; i < n; i++)
        arr[i] = output[i];
}

void radixSort(int arr[], int n, long &swaps)
{
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max)
            max = arr[i];

    for (int exp = 1; max / exp > 0; exp *= 10)
        countingSort(arr, n, exp, swaps);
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

    long compS = 0, swapsS = 0;
    long swapsR = 0;

    auto startS = high_resolution_clock::now();
    shellSort(a1, n, compS, swapsS);
    auto endS = high_resolution_clock::now();

    auto startR = high_resolution_clock::now();
    radixSort(a2, n, swapsR);
    auto endR = high_resolution_clock::now();

    auto timeS = duration_cast<microseconds>(endS - startS).count();
    auto timeR = duration_cast<microseconds>(endR - startR).count();

    cout << "\nSorted Output (Shell Sort): ";
    display(a1, n);

    cout << "Sorted Output (Radix Sort): ";
    display(a2, n);

    cout << "\n--- PERFORMANCE REPORT ---\n";

    cout << "\nShell Sort:\n";
    cout << "Comparisons : " << compS << endl;
    cout << "Swaps/Shifts: " << swapsS << endl;
    cout << "Time Taken  : " << timeS << " microseconds\n";

    cout << "\nRadix Sort:\n";
    cout << "Comparisons : Not Applicable (Non-comparison sort)\n";
    cout << "Moves       : " << swapsR << endl;
    cout << "Time Taken  : " << timeR << " microseconds\n";

    return 0;
}
