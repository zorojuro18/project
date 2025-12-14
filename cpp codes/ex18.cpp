#include <iostream>
#include <string>
using namespace std;

struct Song
{
    string name;
    Song *prev;
    Song *next;
};

Song *head = NULL;
Song *current = NULL;

void addSong(string name)
{
    Song *newSong = new Song;
    newSong->name = name;
    newSong->next = NULL;
    newSong->prev = NULL;

    if (head == NULL)
    {
        head = newSong;
        current = newSong;
        return;
    }

    Song *temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newSong;
    newSong->prev = temp;
}

void deleteSong(string name)
{
    if (head == NULL)
    {
        cout << "Playlist is empty\n";
        return;
    }

    Song *temp = head;

    while (temp != NULL && temp->name != name)
        temp = temp->next;

    if (temp == NULL)
    {
        cout << "Song not found\n";
        return;
    }

    if (temp == head)
        head = temp->next;

    if (temp->prev != NULL)
        temp->prev->next = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    if (current == temp)
        current = (temp->next != NULL) ? temp->next : temp->prev;

    delete temp;
    cout << "Song deleted\n";
}

void nextSong()
{
    if (current != NULL && current->next != NULL)
    {
        current = current->next;
        cout << "Now playing: " << current->name << endl;
    }
    else
    {
        cout << "No next song available\n";
    }
}

void prevSong()
{
    if (current != NULL && current->prev != NULL)
    {
        current = current->prev;
        cout << "Now playing: " << current->name << endl;
    }
    else
    {
        cout << "No previous song available\n";
    }
}

void displayPlaylist()
{
    if (head == NULL)
    {
        cout << "Playlist is empty\n";
        return;
    }

    Song *temp = head;
    cout << "\nPlaylist:\n";
    while (temp != NULL)
    {
        if (temp == current)
            cout << "-> ";
        else
            cout << "   ";

        cout << temp->name << endl;
        temp = temp->next;
    }
}

int main()
{
    int choice;
    string name;

    do
    {
        cout << "\n--- MUSIC PLAYLIST MANAGER ---\n";
        cout << "1. Add Song\n";
        cout << "2. Delete Song\n";
        cout << "3. Play Next Song\n";
        cout << "4. Play Previous Song\n";
        cout << "5. Display Playlist\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            cout << "Enter song name: ";
            getline(cin, name);
            addSong(name);
            break;

        case 2:
            cout << "Enter song name to delete: ";
            getline(cin, name);
            deleteSong(name);
            break;

        case 3:
            nextSong();
            break;

        case 4:
            prevSong();
            break;

        case 5:
            displayPlaylist();
            break;
        }

    } while (choice != 6);

    return 0;
}
