#include <iostream>
using namespace std;

struct Term
{
    int coeff;
    int exp;
};

void display(Term p[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << p[i].coeff << "x^" << p[i].exp;
        if (i != n - 1)
            cout << " + ";
    }
    cout << endl;
}

int addPoly(Term p1[], int n1, Term p2[], int n2, Term sum[])
{
    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2)
    {
        if (p1[i].exp == p2[j].exp)
        {
            sum[k++] = {p1[i].coeff + p2[j].coeff, p1[i].exp};
            i++;
            j++;
        }
        else if (p1[i].exp > p2[j].exp)
        {
            sum[k++] = p1[i++];
        }
        else
        {
            sum[k++] = p2[j++];
        }
    }

    while (i < n1)
        sum[k++] = p1[i++];
    while (j < n2)
        sum[k++] = p2[j++];

    return k;
}

int multiplyPoly(Term p1[], int n1, Term p2[], int n2, Term product[])
{
    int k = 0;

    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
        {
            product[k].coeff = p1[i].coeff * p2[j].coeff;
            product[k].exp = p1[i].exp + p2[j].exp;
            k++;
        }
    }

    return k;
}

int main()
{
    Term p1[10], p2[10], sum[20], product[50];
    int n1, n2;

    cout << "Enter number of terms in first polynomial: ";
    cin >> n1;
    cout << "Enter coefficient and exponent:\n";
    for (int i = 0; i < n1; i++)
        cin >> p1[i].coeff >> p1[i].exp;

    cout << "\nEnter number of terms in second polynomial: ";
    cin >> n2;
    cout << "Enter coefficient and exponent:\n";
    for (int i = 0; i < n2; i++)
        cin >> p2[i].coeff >> p2[i].exp;

    cout << "\nFirst Polynomial: ";
    display(p1, n1);

    cout << "Second Polynomial: ";
    display(p2, n2);

    int sumSize = addPoly(p1, n1, p2, n2, sum);
    cout << "\nPolynomial Addition Result: ";
    display(sum, sumSize);

    int prodSize = multiplyPoly(p1, n1, p2, n2, product);
    cout << "Polynomial Multiplication Result: ";
    display(product, prodSize);

    return 0;
}
