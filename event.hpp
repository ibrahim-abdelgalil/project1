#include <iostream>
#include <string>
using namespace std;
struct event
{
    int id;
    string name;
    event *next;
};
  event *head =nullptr;
  event *tail = nullptr;

 void add_event(int id, string name)
{
    event *new_event = new event;
    new_event->id = id;
    new_event->name = name;
    new_event->next = nullptr;
    if (head == nullptr)
    {
        head = tail = new_event;
    }
    else
    {
        tail->next = new_event;
        new_event->next = nullptr;
        tail = new_event;
    }
    cout << "Event added successfully" << endl;
}
void display_events(event *head)
{
    if (head == nullptr)
    {
        cout << "No events found" << endl;
    }
    else
    {
        event *temp = head;
        while (temp->next !=nullptr)
        {
            cout << "ID:" << temp->id << endl
                 << "Name:" << temp->name << endl;
            temp = temp->next;
        }
    }
}
void remove_eventbyID(int id)
{
    if (head == nullptr)
    {
        cout << "No events found"<<endl;
        return;
    }

    event *temp = head;

    if (head->id == id)
    {
        head = head->next;
        delete temp;
        cout << "Event removed successfully"<<endl;
        return;
    }
    while (temp->next != nullptr)
    {
         event *Delete =temp->next;
        if (temp->next->id == id)
        {    temp->next=temp->next->next;
            delete Delete;
            cout << "Event removed successfully"<<endl;
            return;
        }
        else
            temp = temp->next;
    }
    
        cout <<"Event not found"<<endl;
    
}
void remove_lastEvent()
{
    if (head == NULL)
    {
        cout << "No events found!" << endl;
        return;
    }
    if (head->next == NULL)
    {
        delete head;
        head = tail = NULL;
        cout << "Event removed successfully";
        return;
    }
    event *temp = head;
    
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    delete temp->next;
    temp->next=NULL;
    tail = temp;
    cout << "Event removed successfully" << endl;
}
