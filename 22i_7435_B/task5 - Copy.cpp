#include <iostream>

using namespace std;

struct Date 
{
    int day;
    int month;
    int year;
};

bool isLeapYear(int year) 
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

bool isValidDate(const Date& date) 
{
    if (date.year >= 0 && date.month >= 1 && date.month <= 12 && date.day >= 1) 
    {
        if (date.month == 2) {
            if (isLeapYear(date.year)) 
            {
                return date.day <= 29;
            } 
            else 
            {
                return date.day <= 28;
            }
        } 
        else if (date.month == 4 || date.month == 6 || date.month == 9 || date.month == 11) {
            return date.day <= 30;
        } 
        else 
        {
            return date.day <= 31;
        }
    }
    return false;
}

void findDayOfWeek(const Date& date) 
{
    int m = date.month;
    int d = date.day;
    int y = date.year;

    if (m < 3) 
    {
        m += 12;
        y--;
    }

    int dayOfWeek = (d + 2 * m + 3 * (m + 1) / 5 + y + y / 4 - y / 100 + y / 400) % 7;

    string daysOfWeek[] = {"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};

    cout << "Day of the week: " << daysOfWeek[dayOfWeek] << endl;
}

int compareDates(const Date& date1, const Date& date2) 
{
    if (date1.year < date2.year)
        return -1;
    else if (date1.year > date2.year)
        return 1;
    else if (date1.month < date2.month)
        return -1;
    else if (date1.month > date2.month)
        return 1;
    else if (date1.day < date2.day)
        return -1;
    else if (date1.day > date2.day)
        return 1;
    else
        return 0;
}

int main() 
{
    Date date1 = {15, 9, 2023};
    Date date2 = {10, 3, 2023};

    if (isValidDate(date1))
        cout << "Date 1 is valid." << endl;
    else
        cout << "Date 1 is not valid." << endl;

    if (isValidDate(date2))
        cout << "Date 2 is valid." << endl;
    else
        cout << "Date 2 is not valid." << endl;

    findDayOfWeek(date1);
    findDayOfWeek(date2);

    int comparison = compareDates(date1, date2);
    if (comparison < 0)
        cout << "Date 1 is earlier than Date 2." << endl;
    else if (comparison > 0)
        cout << "Date 1 is later than Date 2." << endl;
    else
        cout << "Date 1 is equal to Date 2." << endl;

    return 0;
}
