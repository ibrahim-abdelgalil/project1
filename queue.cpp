using namespace std;
#include <iostream>
#include "queue.hpp";
class attendancequeue
{
    public:
   
    attendee *head=NULL, *rear=NULL;
    int length=0;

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
     attendee* temp;

  
     while (curr != NULL) {
       {
      
         prev = curr;
         curr = curr->next;
     }
       //if only one attendee
     if (curr == head && curr==rear) {
         temp = curr;
         delete curr;
         head = rear = NULL;
     }

     else  {
         prev->next = NULL;
         rear = prev;
         temp = curr;
         delete curr;
     }
    
     
     length--;
     cout << "Last attendee  removed." << endl;
     return temp;
 }

   

};
