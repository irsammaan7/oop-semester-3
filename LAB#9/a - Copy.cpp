// main.cpp
#include <iostream>
#include <string>
using namespace std;
#include "EventCard.h"

// Define the friend function
void printEventCard(const EventCard& event) 
{
    cout << "Event Name: " << event.eventName << endl;
    cout << "Date of Event: " << event.eventDate << endl;
    cout << "Time of Event: " << event.eventTime << endl;
    cout << "Venue: " << event.eventVenue << endl;
}

int main() {
    // Create an EventCard object
    EventCard myEvent("University Festival", "2023-12-15", "14:00", "Main Auditorium");

    // Use the friend function to print the event card details
    printEventCard(myEvent);

    return 0;
}
