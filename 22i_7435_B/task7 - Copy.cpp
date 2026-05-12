#include <iostream>
#include <string>

using namespace std;

const int MAX_CONTACTS = 100;

struct Contact 
{
    string name;
    string phoneNumber;
    string email;
};

Contact contacts[MAX_CONTACTS];
int contactCount = 0;

void addContact() 
{
    if (contactCount < MAX_CONTACTS) 
    {
        Contact contact;
        cout << "Enter contact details:\n";
        cout << "Name: ";
        cin.ignore();
        getline(cin, contact.name);
        cout << "Phone Number: ";
        getline(cin, contact.phoneNumber);
        cout << "Email: ";
        getline(cin, contact.email);
        contacts[contactCount] = contact;
        contactCount++;
        cout << "Contact added successfully!" << endl;
    } 
    else 
    {
        cout << "Contact list is full. Cannot add more contacts." << endl;
    }
}

void searchContact(const string& name) 
{
    cout << "Search Results:\n";
    bool found = false;
    for (int i = 0; i < contactCount; i++) 
    {
        if (contacts[i].name == name) 
        {
            cout << "Name: " << contacts[i].name << endl;
            cout << "Phone Number: " << contacts[i].phoneNumber << endl;
            cout << "Email: " << contacts[i].email << endl;
            found = true;
            break;
        }
    }
    if (!found) 
    {
        cout << "Contact not found." << endl;
    }
}

void deleteContact(const string& name) 
{
    for (int i = 0; i < contactCount; i++) 
    {
        if (contacts[i].name == name) 
        {
            for (int j = i; j < contactCount - 1; j++) 
            {
                contacts[j] = contacts[j + 1];
            }
            contactCount--;
            cout << "Contact deleted successfully!" << endl;
            return;
        }
    }
    cout << "Contact not found." << endl;
}

int main() 
{
    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Add a Contact\n";
        cout << "2. Search for a Contact\n";
        cout << "3. Delete a Contact\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        string searchName;
        string deleteName;
        switch (choice) 
        {
            case 1:
                addContact();
                break;
            case 2:
                
                cout << "Enter name to search: ";
                cin.ignore();
                getline(cin, searchName);
                searchContact(searchName);
                break;
            case 3:
                
                cout << "Enter name to delete: ";
                cin.ignore();
                getline(cin, deleteName);
                deleteContact(deleteName);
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
