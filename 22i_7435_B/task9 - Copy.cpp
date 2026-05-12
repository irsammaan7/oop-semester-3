#include <iostream>
#include <string>

using namespace std;

const int MAX_BOOKS = 100;

struct Book 
{
    string title;
    string author;
    int publicationYear;
    bool isAvailable;
};

Book libraryCatalog[MAX_BOOKS];
int bookCount = 0;

void addBook() 
{
    if (bookCount < MAX_BOOKS) 
    {
        Book book;
        cout << "Enter book details:\n";
        cout << "Title: ";
        cin.ignore();
        getline(cin, book.title);
        cout << "Author: ";
        getline(cin, book.author);
        cout << "Publication Year: ";
        cin >> book.publicationYear;
        book.isAvailable = true;
        libraryCatalog[bookCount] = book;
        bookCount++;
        cout << "Book added to the catalog!" << endl;
    } 
    else 
    {
        cout << "Library catalog is full. Cannot add more books." << endl;
    }
}

void searchBook(const string& title) 
{
    cout << "Search Results:\n";
    bool found = false;
    for (int i = 0; i < bookCount; i++) 
    {
        if (libraryCatalog[i].title == title) 
        {
            cout << "Title: " << libraryCatalog[i].title << endl;
            cout << "Author: " << libraryCatalog[i].author << endl;
            cout << "Publication Year: " << libraryCatalog[i].publicationYear << endl;
            cout << "Availability: " << (libraryCatalog[i].isAvailable ? "Available" : "Not Available") << endl;
            found = true;
            break;
        }
    }
    if (!found) 
    {
        cout << "Book not found." << endl;
    }
}

void displayCatalog() 
{
    cout << "Library Catalog:\n";
    for (int i = 0; i < bookCount; i++) 
    {
        cout << "Title: " << libraryCatalog[i].title << endl;
        cout << "Author: " << libraryCatalog[i].author << endl;
        cout << "Publication Year: " << libraryCatalog[i].publicationYear << endl;
        cout << "Availability: " << (libraryCatalog[i].isAvailable ? "Available" : "Not Available") << endl;
    }
}

int main() 
{
    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Add a Book to Catalog\n";
        cout << "2. Search for a Book\n";
        cout << "3. Display Library Catalog\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        string title;
        switch (choice) 
        {
            case 1:
                addBook();
                break;
            case 2:
                
                cout << "Enter title to search: ";
                cin.ignore();
                getline(cin, title);
                searchBook(title);
                break;
            case 3:
                displayCatalog();
                break;
            case 4:
                cout << "Exiting the program." << endl;
                break;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 4);

    return 0;
}
