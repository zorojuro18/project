#include <iostream>
using namespace std;

void display(int poly[], int degree)
{
    for (int i = degree; i >= 0; i--)
    {
        if (poly[i] != 0)
        {
            cout << poly[i];
            if (i > 0)
                cout << "x^" << i << " + ";
        }
    }
    cout << endl;
}

void addPoly(int p1[], int p2[], int sum[], int d1, int d2)
{
    int maxDeg = (d1 > d2) ? d1 : d2;

    for (int i = 0; i <= maxDeg; i++)
        sum[i] = p1[i] + p2[i];
}

void multiplyPoly(int p1[], int p2[], int result[], int d1, int d2)
{
    for (int i = 0; i <= d1 + d2; i++)
        result[i] = 0;

    for (int i = 0; i <= d1; i++)
    {
        for (int j = 0; j <= d2; j++)
        {
            result[i + j] += p1[i] * p2[j];
        }
    }
}

int main()
{
    int d1, d2;

    cout << "Enter degree of first polynomial: ";
    cin >> d1;

    int p1[20] = {0};
    cout << "Enter coefficients of first polynomial:\n";
    for (int i = 0; i <= d1; i++)
        cin >> p1[i];

    cout << "\nEnter degree of second polynomial: ";
    cin >> d2;

    int p2[20] = {0};
    cout << "Enter coefficients of second polynomial:\n";
    for (int i = 0; i <= d2; i++)
        cin >> p2[i];

    int sum[20] = {0};
    int product[40] = {0};

    addPoly(p1, p2, sum, d1, d2);
    multiplyPoly(p1, p2, product, d1, d2);

    cout << "\nFirst Polynomial: ";
    display(p1, d1);

    cout << "Second Polynomial: ";
    display(p2, d2);

    cout << "\nPolynomial Addition Result: ";
    display(sum, (d1 > d2 ? d1 : d2));

    cout << "Polynomial Multiplication Result: ";
    display(product, d1 + d2);

    return 0;
}
