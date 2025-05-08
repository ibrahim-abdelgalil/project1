//undo
#ifndef STACK_HPP
#define STACK_HPP
#include<iostream>
#include<string>
#include"event.hpp"
#include"queue.hpp"

using namespace std;

typedef struct stacknode_event
{
    event x;
    stacknode_event *next;
}stacknode_event;

typedef struct stacknode_attendence
{
    attendancequeue y;
    stacknode_attendence *next;
}stacknode_attendence;

stacknode_event *stacktop_event=NULL;
stacknode_attendence *stacktop_att=NULL;

 void pushevent(event ev)
{
    stacknode_event *newnode=new stacknode_event;
    if(newnode==NULL)
    {
        cout<<"stack push cannot allocate memory"; 

    }
    else
    {
        newnode->x=ev;
        newnode->next=stacktop_event;
        stacktop_event=newnode;
    }    
}
event popevent()
{
    if(stacktop_event==NULL)
    {
        cout<<"no events to delete";
        return event{};
    }
    else
    {
        
        stacknode_event *temp=stacktop_event;
        event ev = temp->x;
        stacktop_event=stacktop_event->next;
        temp->next =NULL;
        delete temp;
        return ev;
    }
    
}
void pushattendence(attendancequeue at)
{
    stacknode_attendence *newnode=new stacknode_attendence;
    if(newnode==NULL)
        cout<<"stack push cannot allocate memory"; 
    else
    {
        newnode->y = at;
        newnode->next=stacktop_att;
        stacktop_att=newnode;
    }   
}
attendancequeue popeattendence()
{
    if(stacktop_att==NULL)
    {
        cout<<"no events to delete";
        return attendancequeue{};
    }
    else
    {
        stacknode_attendence *temp=stacktop_att;
        attendancequeue at=temp->y;
        stacktop_att=stacktop_att->next;
        temp->next =NULL;
        delete temp;
        return at;
    }
}
 event undoaddevent(void) 
 {
    if (!stacktop_event) {
        cout << "Nothing to undo.\n";
        return event{};
    }
    else
    {
        stacknode_event* temp = stacktop_event;
        event ev = temp->x;
        stacktop_event = stacktop_event->next;
        delete temp;
        return ev;

    }
}
 attendancequeue undoaddattendace(void)
  {
    if (!stacktop_att) {
        cout << "Nothing to undo.\n";
        return attendancequeue{};
    }
    else
    {
        stacknode_attendence* temp = stacktop_att;
        attendancequeue at=temp->y;
        stacktop_att = stacktop_att->next;
        delete temp;
        return at;
    }
}
void undodelete_event(event z)
{
    pushevent(z);
}
void undodelete_event(attendancequeue k)
{
    pushattendence(k);
}
#endif
