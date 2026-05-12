// EventCard.h
#pragma once

#include <iostream>
#include <string>
using namespace std;

class EventCard {
private:
    string eventName;
    string eventDate;
    string eventTime;
    string eventVenue;

public:
    EventCard(const string& name, const string& date, const string& time, const string& venue);

    // Declare the friend function
    friend void printEventCard(const EventCard& event);
};

