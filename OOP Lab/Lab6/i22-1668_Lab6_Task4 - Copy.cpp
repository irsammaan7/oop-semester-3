#include <iostream>

using namespace std;

class park
{
    private:
        int seating, price, ticket_No, total_Amount, people;

    public:
    park(){
        people = seating = price = 0;
        ticket_No = total_Amount = 1;
    }
    park(int s){
        seating = s;
    }
    park(int s, int p)
    {
        seating = s;
        price = p;
    }
    park(int s, int p, int no)
    {
        seating = s;
        price = p;
        ticket_No = no;
    }
    park(int s, int p, int no, int am)
    {
        seating = s;
        price = p;
        ticket_No = no;
        total_Amount = am;
    }
    ~park(){}

    void setSeating(int n)
    {
        seating = n;
    }
    int getSeating()
    {
        return seating;
    }
    void setPrice(int n)
    {
        price = n;
    }
    int getPrice()
    {
        return price;
    }
    void setTicket_No(int n)
    {
        ticket_No = n;
    }
    int getTicket_No()
    {
        return ticket_No;
    }
    void setTotal_Amount(int n)
    {
        total_Amount = n;
    }
    int getTotal()
    {
        return total_Amount;
    }
    void buyTicket(int n)
    {
        if(n <= seating)
        {
            people = n;
            seating -= n;
            total_Amount += (20 * people);
        }
    }
    int seatCapacity()
    {
        return seating;
    }
    void exitPark(int n)
    {
        //if(n >= seating)
            seating += n;
    }
    int earning()
    {
        return total_Amount;
    }
    bool isFull()
    {
        if(seating == 0)
            return 1;
        
        return 0;
    }
};

int main()
{

    return 0;
}