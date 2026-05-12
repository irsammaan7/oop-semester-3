#include <iostream>

using namespace std;

class Date
{
    private:
        int day, month, year;

    public:
        Date()
        {
            day = 1;
            month = 1;
            year = 1900;
        }
        Date(int d, int m, int y)
        {
            day = d;
            month = m;
            year = y;
        }
        ~Date(){}

        bool LeapYear(Date obj)
        {
            int temp = obj.getYear();
            if((temp % 4) == 0)
                return 1;
            
            return 0;
        }

        void setDay(int d) 
        {
            day = d;
        }
        int getDay() 
        {
            return day;
        }

        void setMonth(int m) 
        {
            month = m;
        }
         int getMonth()
        {
            return month;
        }


        void setYear(int y) 
        {
            year = y;
        }
        int getYear()
        {
            return year;
        }



        int SubstractDate(Date obj1, Date obj2)
        {
            int day1 = obj1.getDay();
            int month1 = obj1.getMonth();
            int year1 = obj1.getYear();
            int day2 = obj2.getDay();
            int month2 = obj2.getMonth();
            int year2 = obj2.getYear();


            if(obj1.year >= obj2.year)
            {
                if(LeapYear(Date(day1, month1, year1)))
                {
                    if(LeapYear(Date(day2, month2, year2)))
                    {
                        day1 += (year1*366);
                        day2 += (year2*366);
                        return (obj1.year - obj2.year);
                    }
                    day1 += (year1*366);
                    day2 += (year2*365);
                    return (obj1.year - obj2.year);
                }
                day1 += (year1*365);
                day2 += (year2*365);
                return (obj1.year - obj2.year);
            }
            
            return (obj2.year - obj1.year);
        }

};

int main()
{
    return 0;
}