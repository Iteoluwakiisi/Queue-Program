/*
    Name: Iteoluwakiisi Olaniyan
    Assignment: M03 Programming Assignment 1
    Date: 04/05/2026

    Description:
    This program simulates a queue of people using a struct and the C++ queue data structure.
    It has a menu for adding people to the queue, viewing the queue and calling a teller for 
    one of the people in the queue.
*/


#include <iostream>
#include <queue>
#include <vector>
#include <string>

using namespace std;

struct Person
{
    string name;
    int position;
};

// Function to display queue
void viewQueue(queue<Person> line)
{
    if (line.empty())
    {
        cout << "Queue is empty.\n";
        cout << "We are now closed, thanks for coming!" << endl;
        return;
    }

    cout << "\nCurrent Queue:\n";

    while (!line.empty())
    {
        Person p = line.front();
        cout << p.name << " - Position " << p.position << endl;
        line.pop();
    }

    cout << "We are now closed, thanks for coming!" << endl;
}

// Function for teller interaction
void teller(queue<Person> line)
{
    if (line.empty())
    {
        cout << "Queue is empty.\n";
        return;
    }

    // Copy queue to vector so we can index
    vector<Person> temp;

    while (!line.empty())
    {
        temp.push_back(line.front());
        line.pop();
    }

    cout << "\nPeople in Queue:\n";
    for (int i = 0; i < temp.size(); i++)
    {
        cout << temp[i].position << ". " << temp[i].name << endl;
    }

    int choice;
    cout << "Enter the number of the person to call: ";
    cin >> choice;

    // Validate input
    if (choice < 1 || choice > temp.size())
    {
        cout << "Invalid selection.\n";
        return;
    }

    Person selected = temp[choice - 1];
    cout << "Hello " << selected.name 
         << ", you are number " << selected.position 
         << " in line." << endl;
}

int main()
{
    queue<Person> line;
    int initialCount;
    string name;

    cout << "How many people do you want to add to the queue? ";
    cin >> initialCount;

    // Initial population
    for (int i = 1; i <= initialCount; i++)
    {
        cout << "Enter name for person " << i << ": ";
        cin >> name;

        Person p;
        p.name = name;
        p.position = i;

        line.push(p);
    }

    int choice;

    do
    {
        cout << "\nMenu:\n";
        cout << "1. Add person to queue\n";
        cout << "2. View queue\n";
        cout << "3. Call teller for a person\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
            {
                Person p;
                cout << "Enter name: ";
                cin >> p.name;

                p.position = line.size() + 1;
                line.push(p);

                cout << "Person added.\n";
                break;
            }

            case 2:
                viewQueue(line);
                break;

            case 3:
                teller(line);
                break;

            case 4:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid option.\n";
        }

    } while (choice != 4);

    return 0;
}