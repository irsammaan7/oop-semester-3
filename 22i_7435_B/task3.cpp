#include <iostream>
#include <string>

using namespace std;

struct Book 
{
    string title;
    string author;
    string ISBN;
    double price;
};

const int MAX_BOOKS = 100;
Book inventory[MAX_BOOKS];
int bookCount = 0;

void addBook() {
    if (bookCount < MAX_BOOKS) 
    {
        cout << "Enter book details:\n";
        cout << "Title: ";
        cin.ignore();
        getline(cin, inventory[bookCount].title);
        cout << "Author: ";
        getline(cin, inventory[bookCount].author);
        cout << "ISBN: ";
        cin >> inventory[bookCount].ISBN;
        cout << "Price: ";
        cin >> inventory[bookCount].price;
        bookCount++;
    } 
    else 
    {
        cout << "Inventory is full. Cannot add more books." << endl;
    }
}

void listBooks() 
{
    cout << "Book Inventory:\n";
    for (int i = 0; i < bookCount; i++) 
    {
        cout << "Book " << i + 1 << ":\n";
        cout << "Title: " << inventory[i].title << endl;
        cout << "Author: " << inventory[i].author << endl;
        cout << "ISBN: " << inventory[i].ISBN << endl;
        cout << "Price: " << inventory[i].price << endl;
    }
}

int main() 
{
    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Add a Book\n";
        cout << "2. List Books\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) 
        {
            case 1:
                addBook();
                break;
            case 2:
                listBooks();
                break;
            case 3:
                cout << "Exiting the program." << endl;
                break;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 3);

    return 0;
}
