#include <iostream>
using namespace std;

struct Sparse
{
    int row, col, val;
};

void simpleTranspose(Sparse a[], Sparse b[])
{
    int k = 1;
    b[0].row = a[0].col;
    b[0].col = a[0].row;
    b[0].val = a[0].val;

    for (int i = 0; i < a[0].col; i++)
    {
        for (int j = 1; j <= a[0].val; j++)
        {
            if (a[j].col == i)
            {
                b[k].row = a[j].col;
                b[k].col = a[j].row;
                b[k].val = a[j].val;
                k++;
            }
        }
    }
}

void fastTranspose(Sparse a[], Sparse b[])
{
    int rowTerms[20] = {0};
    int startPos[20] = {0};

    b[0].row = a[0].col;
    b[0].col = a[0].row;
    b[0].val = a[0].val;

    for (int i = 1; i <= a[0].val; i++)
        rowTerms[a[i].col]++;

    startPos[0] = 1;
    for (int i = 1; i < a[0].col; i++)
        startPos[i] = startPos[i - 1] + rowTerms[i - 1];

    for (int i = 1; i <= a[0].val; i++)
    {
        int pos = startPos[a[i].col]++;
        b[pos].row = a[i].col;
        b[pos].col = a[i].row;
        b[pos].val = a[i].val;
    }
}

void display(Sparse s[])
{
    int n = s[0].val;
    for (int i = 0; i <= n; i++)
        cout << s[i].row << "  " << s[i].col << "  " << s[i].val << endl;
}

int main()
{
    Sparse a[20], b[20], c[20];

    cout << "Enter rows, columns and non-zero elements: ";
    cin >> a[0].row >> a[0].col >> a[0].val;

    cout << "Enter row, column, value:\n";
    for (int i = 1; i <= a[0].val; i++)
        cin >> a[i].row >> a[i].col >> a[i].val;

    cout << "\nOriginal Sparse Matrix:\n";
    display(a);

    simpleTranspose(a, b);
    cout << "\nSimple Transpose:\n";
    display(b);

    fastTranspose(a, c);
    cout << "\nFast Transpose:\n";
    display(c);
    return 0;
}
