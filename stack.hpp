//undo
#ifndef STACK_HPP
#define STACK_HPP

#include "event.hpp"
#include "queue.hpp"

struct stacknode_event {
    event x;
    stacknode_event* next1;
};

struct stacknode_attendence {
    attendancequeue y;
    stacknode_attendence* next;
};

extern stacknode_event* stacktop_event;
extern stacknode_attendence* stacktop_att;

void pushevent(event *ev);

void pushattendence(attendancequeue at);

void undoaddevent();
void undoaddattendace();

void undodelete_event(event z);
void undodelete_event(attendancequeue k);

#endif
