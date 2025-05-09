using namespace std;
#include <iostream>

class attendancequeue
{
    public:
    struct attendee
    {
        string attended_event;
        string attendee_name;
        attendee* next;
     
    };
    attendee *head=NULL, *rear=NULL;
    int length=0;
public:
    bool isempty()
    {
        return length == 0;
    }
    // function to register attendence
    void take_attendance(string name, string event)
    {
        if (isempty()) //Adding for the first time
        {
            head = new attendee;
            head->attended_event = event;
            head->attendee_name = name;
            head->next = NULL;
            rear = head;
            length++;
            cout << "attendance registered successfully"<<endl;
      }
        else
        {
            attendee *temp = rear;
            rear = new attendee;
            rear->attended_event = event;
            rear->attendee_name = name;
            rear->next = NULL;
            temp->next = rear;
            length++;
            cout << "attendance registered successfully"<<endl;
        }

    }
    //diplaying the attendence list for an event
    void attendance_list(string event)
    {
        cout << "ATTENDANCE LIST OF " << event<<endl;
        attendee* curr = head;
        int count = 0;
        
            while (curr != NULL)
            {
                if (curr->attended_event == event) //Displaying attendance list for only one event
                {
                    cout << curr->attendee_name << endl;
             
                    count++;
                }
                curr = curr->next;
            }
            
        
        if (count == 0)
        {
            cout << "NO ATTENDANCE REGISTERED";
        }

    }
   attendee* remove_lastattendee () {
     if (isempty()) {
         cout << "NO ATTENDANCE REGISTERED." << endl;
         return;
     }

     attendee* curr = head;
     attendee* prev = NULL;

     attendee* lastmatch = NULL;
     attendee* lastmatchPrev = NULL;
     attendee* temp;

    //Finding the last attendee
     while (curr != NULL) {
       {
             lastmatch = curr;
             lastmatchPrev = prev;
         }
         prev = curr;
         curr = curr->next;
     }

     if (lastmatch == NULL) {
         cout << "NO ATTENDEE FOUND  ";
         return;
     }

     // If it's the only attendee in the event 
     if (lastmatch == head && lastmatch == rear) {
         temp = lastmatch;
         delete lastmatch;
         head = rear = NULL;
     }
     // If it's the head of the queuee(the queuee has the attendees of all events)
     else if (lastmatch == head) {
         head = head->next;
         temp = lastmatch;
         delete lastmatch;
     }
     // If it's the rear
     else if (lastmatch == rear) {
         lastmatchPrev->next = NULL;
         rear = lastmatchPrev;
         temp = lastmatch;
         delete lastmatch;
     }
     // If it's in the middle
     else {
         lastmatchPrev->next = lastmatch->next;
         temp = lastmatch;
         delete lastmatch;
     }
     
     length--;
     cout << "Last attendee  removed." << endl;
     return temp;
 }

};
