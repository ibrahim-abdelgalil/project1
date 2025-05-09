#include <iostream>
#include "stack.hpp"

using namespace std;

stacknode_event *stacktop_event = NULL;
stacknode_attendence *stacktop_att = NULL;

//ev is head of linkedlist
void pushevent(event *ev)
{
    event *current=ev;
    while(current->next !=NULL)
    {
    stacknode_event *newnode = new stacknode_event;
    if (!newnode)
    {
        cout << "stack push cannot allocate memory";
        return;
    }
    newnode->x = *current;
    newnode->next1 = stacktop_event;
    stacktop_event = newnode;
    current =current->next;
    }
}
//ev is start of queue
void pushattendence(attendancequeue::attendee*at)
{
    attendancequeue::attendee*current=at;
    while(current->next !=NULL)
    {
    stacknode_event *newnode = new stacknode_event;
    if (!newnode)
    {
        cout << "stack push cannot allocate memory";
        return;
    }
    attendancequeue temp_queue;
        
        
    }
}

void undoaddevent()
{
    if (!stacktop_event)
    {
        cout << "Nothing to undo.\n";
    }
        remove_lastEvent();
}

void undoaddattendace()
{
    if (!stacktop_att)
    {
        cout << "Nothing to undo.\n";
    }
    remove_lastattendee();
}
//z is retrun from removed id
void undodelete_event(event *z)
{
    pushevent(z);
}

void undodelete_event(attendancequeue k)
{
    pushattendence(k);
}
