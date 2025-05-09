#include <iostream>
#include "stack.hpp"
#include <iostream>

using namespace std;

stacknode_event *stacktop_event = nullptr;
stacknode_attendence *stacktop_att = nullptr;

void pushevent(event ev)
{
    stacknode_event *newnode = new stacknode_event;
    if (!newnode)
    {
        cout << "stack push cannot allocate memory";
        return;
    }
    newnode->x = ev;
    newnode->next = stacktop_event;
    stacktop_event = newnode;
}

event popevent()
{
    if (!stacktop_event)
    {
        cout << "no events to delete";
        return event{};
    }
    stacknode_event *temp = stacktop_event;
    event ev = temp->x;
    stacktop_event = stacktop_event->next;
    delete temp;
    return ev;
}

void pushattendence(attendancequeue at)
{
    stacknode_attendence *newnode = new stacknode_attendence;
    if (!newnode)
    {
        cout << "stack push cannot allocate memory";
        return;
    }
    newnode->y = at;
    newnode->next = stacktop_att;
    stacktop_att = newnode;
}

attendancequeue popeattendence()
{
    if (!stacktop_att)
    {
        cout << "no events to delete";
        return attendancequeue{};
    }
    stacknode_attendence *temp = stacktop_att;
    attendancequeue at = temp->y;
    stacktop_att = stacktop_att->next;
    delete temp;
    return at;
}

event undoaddevent()
{
    if (!stacktop_event)
    {
        cout << "Nothing to undo.\n";
        return event{};
    }
    return popevent();
}

attendancequeue undoaddattendace()
{
    if (!stacktop_att)
    {
        cout << "Nothing to undo.\n";
        return attendancequeue{};
    }
    return popeattendence();
}

void undodelete_event(event z)
{
    pushevent(z);
}

void undodelete_event(attendancequeue k)
{
    pushattendence(k);
}
