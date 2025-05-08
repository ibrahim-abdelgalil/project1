#ifndef FILEIO_HPP
#define FILEIO_HPP

#include <iostream>
#include <fstream>
#include <string>
#include "event.hpp"
#include "queue.hpp"

using namespace std;

void write_file_header()
{
    ofstream myfile("file.txt", ios::out);
    if (myfile.is_open())
    {
        myfile << "WELCOME TO TEAM 1 TXT FILE\n";
        myfile << "==========================\n";
        myfile.close();
    }
    else
    {
        cout << "Failed to open file for writing.\n";
    }
}

void append_events(event *ev)
{
    ofstream myfile("file.txt", ios::app);
    if (!myfile.is_open())
    {
        cout << "Failed to open file for appending.\n";
        return;
    }
    event *current = ev;
    while (current != NULL)
    {
        myfile << "Event Name: " << current->name << "\n";
        myfile << "Event ID: " << current->id << "\n";
        myfile << "----------------------\n";
        current = current->next;
    }
    myfile.close();
}
void append_attendance(attendancequeue *at)
{
    if (at == NULL || at->head == NULL)
    {
        cout << "No attendance data to write.\n";
        return;
    }

    ofstream myfile("file.txt", ios::app);
    if (!myfile.is_open())
    {
        cout << "Failed to open file for appending.\n";
        return;
    }
    attendancequeue::attendee *current = at->head;
    while (current != NULL)
    {
        myfile << current->attendee_name << " attended " << current->attended_event << "\n";
        myfile << "----------------------\n";
        current = current->next;
    }
    myfile.close();
}

#endif
