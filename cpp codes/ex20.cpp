#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *last = NULL;

void insertBegin(int value)
{
    Node *newNode = new Node;
    newNode->data = value;

    if (last == NULL)
    {
        newNode->next = newNode;
        last = newNode;
    }
    else
    {
        newNode->next = last->next;
        last->next = newNode;
    }
}

void insertEnd(int value)
{
    Node *newNode = new Node;
    newNode->data = value;

    if (last == NULL)
    {
        newNode->next = newNode;
        last = newNode;
    }
    else
    {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }
}

void deleteBegin()
{
    if (last == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    Node *temp = last->next;

    if (last == temp)
    {
        last = NULL;
    }
    else
    {
        last->next = temp->next;
    }

    delete temp;
}

void deleteEnd()
{
    if (last == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    Node *temp = last->next;

    if (last == temp)
    {
        delete last;
        last = NULL;
        return;
    }

    while (temp->next != last)
        temp = temp->next;

    temp->next = last->next;
    delete last;
    last = temp;
}

void display()
{
    if (last == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    Node *temp = last->next;
    cout << "Circular Linked List: ";

    do
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != last->next);

    cout << "(back to start)\n";
}
void search(int key)
{
    if (last == NULL)
    {
        cout << "List is empty\n";
        return;
    }

    Node *temp = last->next;
    int pos = 1;

    do
    {
        if (temp->data == key)
        {
            cout << "Element found at position " << pos << endl;
            return;
        }
        temp = temp->next;
        pos++;
    } while (temp != last->next);

    cout << "Element not found\n";
}

int main()
{
    int choice, value;

    do
    {
        cout << "\n--- CIRCULAR LINKED LIST MENU ---\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Delete from Beginning\n";
        cout << "4. Delete from End\n";
        cout << "5. Display List\n";
        cout << "6. Search Element\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            insertBegin(value);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            insertEnd(value);
            break;

        case 3:
            deleteBegin();
            break;

        case 4:
            deleteEnd();
            break;

        case 5:
            display();
            break;

        case 6:
            cout << "Enter element to search: ";
            cin >> value;
            search(value);
            break;
        }

    } while (choice != 7);

    return 0;
}
