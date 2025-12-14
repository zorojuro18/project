#include <iostream>
using namespace std;

#define MAX 5

class Deque
{
    int arr[MAX];
    int front, rear;

public:
    Deque()
    {
        front = -1;
        rear = -1;
    }

    void insertFront(int value)
    {
        if ((front == 0 && rear == MAX - 1) || (front == rear + 1))
        {
            cout << "Deque Overflow\n";
            return;
        }

        if (front == -1)
        {
            front = rear = 0;
        }
        else if (front == 0)
        {
            front = MAX - 1;
        }
        else
        {
            front--;
        }

        arr[front] = value;
        cout << "Inserted at front: " << value << endl;
    }

    void insertRear(int value)
    {
        if ((front == 0 && rear == MAX - 1) || (front == rear + 1))
        {
            cout << "Deque Overflow\n";
            return;
        }

        if (front == -1)
        {
            front = rear = 0;
        }
        else if (rear == MAX - 1)
        {
            rear = 0;
        }
        else
        {
            rear++;
        }

        arr[rear] = value;
        cout << "Inserted at rear: " << value << endl;
    }

    void deleteFront()
    {
        if (front == -1)
        {
            cout << "Deque Underflow\n";
            return;
        }

        cout << "Deleted from front: " << arr[front] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (front == MAX - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }

    void deleteRear()
    {
        if (front == -1)
        {
            cout << "Deque Underflow\n";
            return;
        }

        cout << "Deleted from rear: " << arr[rear] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (rear == 0)
        {
            rear = MAX - 1;
        }
        else
        {
            rear--;
        }
    }

    void display()
    {
        if (front == -1)
        {
            cout << "Deque is empty\n";
            return;
        }

        cout << "Deque elements: ";
        int i = front;
        while (true)
        {
            cout << arr[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % MAX;
        }
        cout << endl;
    }
};

int main()
{
    Deque dq;
    int choice, value;

    do
    {
        cout << "\n--- DEQUE MENU ---\n";
        cout << "1. Insert Front\n";
        cout << "2. Insert Rear\n";
        cout << "3. Delete Front\n";
        cout << "4. Delete Rear\n";
        cout << "5. Display\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            dq.insertFront(value);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            dq.insertRear(value);
            break;

        case 3:
            dq.deleteFront();
            break;

        case 4:
            dq.deleteRear();
            break;

        case 5:
            dq.display();
            break;
        }

    } while (choice != 6);

    return 0;
}
