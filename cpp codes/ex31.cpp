#include <iostream>
using namespace std;

struct Node
{
    int data;
    int priority;
    Node *next;
};

Node *front = NULL;

void insert(int value, int priority)
{
    Node *newNode = new Node;
    newNode->data = value;
    newNode->priority = priority;
    newNode->next = NULL;

    if (front == NULL || priority > front->priority)
    {
        newNode->next = front;
        front = newNode;
        return;
    }

    Node *temp = front;
    while (temp->next != NULL && temp->next->priority >= priority)
    {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteElement()
{
    if (front == NULL)
    {
        cout << "Priority Queue is empty\n";
        return;
    }

    Node *temp = front;
    cout << "Deleted element: " << temp->data
         << " (Priority: " << temp->priority << ")\n";

    front = front->next;
    delete temp;
}

void display()
{
    if (front == NULL)
    {
        cout << "Priority Queue is empty\n";
        return;
    }

    Node *temp = front;
    cout << "Priority Queue:\n";
    while (temp != NULL)
    {
        cout << "Data: " << temp->data
             << "  Priority: " << temp->priority << endl;
        temp = temp->next;
    }
}

int main()
{
    int choice, value, priority;

    do
    {
        cout << "\n--- PRIORITY QUEUE MENU ---\n";
        cout << "1. Insert\n";
        cout << "2. Delete (Highest Priority)\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter data and priority: ";
            cin >> value >> priority;
            insert(value, priority);
            break;

        case 2:
            deleteElement();
            break;

        case 3:
            display();
            break;
        }

    } while (choice != 4);

    return 0;
}
