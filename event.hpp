#include <iostream>
#include <string>
using namespace std;
// change null to nullptr
struct event
{
    int id;
    string name;
    event *next;
};
event *head = NULL;
event *tail = NULL;

void add_event(int id, string name)
{
    event *new_event = new event;
    new_event->id = id;
    new_event->name = name;
    new_event->next = NULL;
    if (head == NULL)
    {
        head = tail = new_event;
    }
    else
    {
        tail->next = new_event;
        new_event->next = NULL;
        tail = new_event;
    }
    cout << "Event added successfully" << endl;
}
void display_events(event *head)
{
    if (head == NULL)
    {
        cout << "No events found" << endl;
    }
    else
    {
        event *temp = head;
        while (temp->next != NULL)
        {
            cout << "ID:" << temp->id << endl
                 << "Name:" << temp->name << endl;
            temp = temp->next;
        }
    }
}
void remove_eventbyID(int id)
{
    if (head == NULL)
    {
        cout << "No events found";
    }
    else
    {
        event *temp = head;
        
        while (temp->next != NULL)
        {
            if (head->id == id)
            {
                temp = head;
                head = head->next;
                delete temp;
            }
            else if (temp->next->id == id)
            {
                delete temp;
            }
            else
                temp = temp->next;
        }
    }
}
