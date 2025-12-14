#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main()
{
    queue<string> printerQueue;
    int choice;
    string job;

    do
    {
        cout << "\n--- PRINTER SPOOLING SYSTEM ---\n";
        cout << "1. Add Print Job\n";
        cout << "2. Process Print Job\n";
        cout << "3. Display Pending Jobs\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            cout << "Enter document name: ";
            getline(cin, job);
            printerQueue.push(job);
            cout << "Print job added: " << job << endl;
            break;

        case 2:
            if (printerQueue.empty())
            {
                cout << "No print jobs to process\n";
            }
            else
            {
                cout << "Printing document: "
                     << printerQueue.front() << endl;
                printerQueue.pop();
            }
            break;

        case 3:
            if (printerQueue.empty())
            {
                cout << "No pending print jobs\n";
            }
            else
            {
                cout << "Pending Print Jobs:\n";
                queue<string> temp = printerQueue;
                while (!temp.empty())
                {
                    cout << "- " << temp.front() << endl;
                    temp.pop();
                }
            }
            break;
        }

    } while (choice != 4);

    return 0;
}
