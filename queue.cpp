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
    void remove_lastattendee (string event) {
        if (isempty()) {
            cout << "NO ATTENDANCE REGISTERED." << endl;
            return;
        }

        attendee* curr = head;
        attendee* prev = NULL;

        attendee* lastMatch = NULL;
        attendee* lastMatchPrev = NULL;

       //Finding the last attendee
        while (curr != NULL) {
            if (curr->attended_event == event) {
                lastMatch = curr;
                lastMatchPrev = prev;
            }
            prev = curr;
            curr = curr->next;
        }

        if (lastMatch == NULL) {
            cout << "NO ATTENDEE FOUND FOR EVENT: " << event << endl;
            return;
        }

        // If it's the only attendee in the event 
        if (lastMatch == head && lastMatch == rear) {
            delete lastMatch;
            head = rear = NULL;
        }
        // If it's the head of the queuee(the queuee has the attendees of all events)
        else if (lastMatch == head) {
            head = head->next;
            delete lastMatch;
        }
        // If it's the rear
        else if (lastMatch == rear) {
            lastMatchPrev->next = NULL;
            rear = lastMatchPrev;
            delete lastMatch;
        }
        // If it's in the middle
        else {
            lastMatchPrev->next = lastMatch->next;
            delete lastMatch;
        }

        length--;
        cout << "Last attendee for '" << event << "' removed." << endl;
    }

};
