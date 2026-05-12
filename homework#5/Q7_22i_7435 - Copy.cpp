#include <iostream>
#include <string>

using namespace std;

class LibraryBook 
{
private:
    string title;
    string author;
    bool isAvailable;

public:
    LibraryBook(const string& t, const string& a) : title(t), author(a), isAvailable(true) {}

    bool checkAvailability() const 
    {
        return isAvailable;
    }
};

int main() 
{
    LibraryBook book("The Great Gatsby", "F. Scott Fitzgerald");

    if (book.checkAvailability()) 
    {
        cout << "The book is available." << endl;
    } 
    else 
    {
        cout << "The book is not available." << endl;
    }

    return 0;
}
