#include <iostream>
using namespace std;

struct Sparse
{
    int row, col, val;
};

void addSparse(Sparse a[], Sparse b[], Sparse c[])
{
    int i = 1, j = 1, k = 1;

    if (a[0].row != b[0].row || a[0].col != b[0].col)
    {
        cout << "Addition not possible (different dimensions)\n";
        return;
    }

    c[0].row = a[0].row;
    c[0].col = a[0].col;

    while (i <= a[0].val && j <= b[0].val)
    {
        if (a[i].row == b[j].row && a[i].col == b[j].col)
        {
            int sum = a[i].val + b[j].val;
            if (sum != 0)
            {
                c[k++] = {a[i].row, a[i].col, sum};
            }
            i++;
            j++;
        }
        else if (a[i].row < b[j].row ||
                 (a[i].row == b[j].row && a[i].col < b[j].col))
        {
            c[k++] = a[i++];
        }
        else
        {
            c[k++] = b[j++];
        }
    }

    while (i <= a[0].val)
        c[k++] = a[i++];

    while (j <= b[0].val)
        c[k++] = b[j++];

    c[0].val = k - 1;
}

void display(Sparse s[])
{
    for (int i = 0; i <= s[0].val; i++)
        cout << s[i].row << "  " << s[i].col << "  " << s[i].val << endl;
}

int main()
{
    Sparse a[20], b[20], c[40];

    cout << "Enter rows, columns, non-zero elements of Matrix A: ";
    cin >> a[0].row >> a[0].col >> a[0].val;

    cout << "Enter row, column, value for Matrix A:\n";
    for (int i = 1; i <= a[0].val; i++)
        cin >> a[i].row >> a[i].col >> a[i].val;

    cout << "\nEnter rows, columns, non-zero elements of Matrix B: ";
    cin >> b[0].row >> b[0].col >> b[0].val;

    cout << "Enter row, column, value for Matrix B:\n";
    for (int i = 1; i <= b[0].val; i++)
        cin >> b[i].row >> b[i].col >> b[i].val;

    addSparse(a, b, c);

    cout << "\nResultant Sparse Matrix (A + B):\n";
    display(c);

    return 0;
}
