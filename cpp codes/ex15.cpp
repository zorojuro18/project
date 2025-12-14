#include <iostream>
using namespace std;

struct Node
{
    int coeff;
    int exp;
    Node *next;
};

Node *createNode(int coeff, int exp)
{
    Node *newNode = new Node;
    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;
    return newNode;
}

void insertTerm(Node *&head, int coeff, int exp)
{
    Node *newNode = createNode(coeff, exp);

    if (head == NULL || exp > head->exp)
    {
        newNode->next = head;
        head = newNode;
        return;
    }

    Node *temp = head;
    while (temp->next != NULL && temp->next->exp > exp)
        temp = temp->next;

    if (temp->next != NULL && temp->next->exp == exp)
    {
        temp->next->coeff += coeff;
        delete newNode;
    }
    else
    {
        newNode->next = temp->next;
        temp->next = newNode;
    }
}

void display(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->coeff << "x^" << temp->exp;
        if (temp->next != NULL)
            cout << " + ";
        temp = temp->next;
    }
    cout << endl;
}

Node *addPoly(Node *p1, Node *p2)
{
    Node *result = NULL;

    while (p1 != NULL && p2 != NULL)
    {
        if (p1->exp == p2->exp)
        {
            insertTerm(result, p1->coeff + p2->coeff, p1->exp);
            p1 = p1->next;
            p2 = p2->next;
        }
        else if (p1->exp > p2->exp)
        {
            insertTerm(result, p1->coeff, p1->exp);
            p1 = p1->next;
        }
        else
        {
            insertTerm(result, p2->coeff, p2->exp);
            p2 = p2->next;
        }
    }

    while (p1 != NULL)
    {
        insertTerm(result, p1->coeff, p1->exp);
        p1 = p1->next;
    }

    while (p2 != NULL)
    {
        insertTerm(result, p2->coeff, p2->exp);
        p2 = p2->next;
    }

    return result;
}

int main()
{
    Node *p1 = NULL, *p2 = NULL, *sum = NULL;
    int n, coeff, exp;

    cout << "Enter number of terms in first polynomial: ";
    cin >> n;
    cout << "Enter coefficient and exponent:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> coeff >> exp;
        insertTerm(p1, coeff, exp);
    }

    cout << "\nEnter number of terms in second polynomial: ";
    cin >> n;
    cout << "Enter coefficient and exponent:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> coeff >> exp;
        insertTerm(p2, coeff, exp);
    }

    cout << "\nFirst Polynomial: ";
    display(p1);

    cout << "Second Polynomial: ";
    display(p2);

    sum = addPoly(p1, p2);

    cout << "\nPolynomial Addition Result: ";
    display(sum);

    return 0;
}
