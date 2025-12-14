#include <iostream>
using namespace std;

void insertElement(int arr[], int &n, int pos, int value)
{
    for (int i = n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = value;
    n++;
}

void deleteElement(int arr[], int &n, int pos)
{
    for (int i = pos; i < n - 1; i++)
        arr[i] = arr[i + 1];
    n--;
}

void mergeArrays(int a[], int n1, int b[], int n2, int c[])
{
    for (int i = 0; i < n1; i++)
        c[i] = a[i];
    for (int i = 0; i < n2; i++)
        c[n1 + i] = b[i];
}

int main()
{
    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;

    cout << "Original Array:\n";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    insertElement(arr, n, 2, 25);
    cout << "\nAfter Insertion:\n";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    deleteElement(arr, n, 3);
    cout << "\nAfter Deletion:\n";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    int arr2[] = {60, 70, 80};
    int merged[200];

    mergeArrays(arr, n, arr2, 3, merged);

    cout << "\nMerged Array:\n";
    for (int i = 0; i < n + 3; i++)
        cout << merged[i] << " ";
    cout << endl;

    int rows = 2, cols = 3;
    int matrix[6] = {1, 2, 3, 4, 5, 6};

    cout << "\nRow-Major Order with Addresses:\n";
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            int index = i * cols + j;
            cout << matrix[index] << " (Addr: "
                 << (matrix + index) << ")  ";
        }
        cout << endl;
    }

    cout << "\nColumn-Major Order with Addresses:\n";
    for (int j = 0; j < cols; j++)
    {
        for (int i = 0; i < rows; i++)
        {
            int index = j * rows + i;
            cout << matrix[index] << " (Addr: "
                 << (matrix + index) << ")  ";
        }
        cout << endl;
    }

    return 0;
}
