#include <iostream>
using namespace std;

#define MAX 5

class LinearQueue
{
    int queue[MAX];
    int front, rear;

public:
    LinearQueue()
    {
        front = -1;
        rear = -1;
    }

    void enqueue(int value)
    {
        if (rear == MAX - 1)
        {
            cout << "Queue Overflow\n";
            return;
        }

        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = value;
        cout << "Inserted: " << value << endl;
    }

    void dequeue()
    {
        if (front == -1 || front > rear)
        {
            cout << "Queue Underflow\n";
            return;
        }

        cout << "Deleted: " << queue[front] << endl;
        front++;

        if (front > rear)
        {
            front = rear = -1;
        }
    }

    void peek()
    {
        if (front == -1)
        {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Front element: " << queue[front] << endl;
    }

    void display()
    {
        if (front == -1)
        {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++)
            cout << queue[i] << " ";
        cout << endl;
    }
};

int main()
{
    LinearQueue q;
    int choice, value;

    do
    {
        cout << "\n--- LINEAR QUEUE MENU ---\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            q.enqueue(value);
            break;

        case 2:
            q.dequeue();
            break;

        case 3:
            q.peek();
            break;

        case 4:
            q.display();
            break;
        }

    } while (choice != 5);

    return 0;
}
