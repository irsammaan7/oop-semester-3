#include <iostream>
#include <string>

using namespace std;

const int MAX_MOVIES = 100;

struct Movie 
{
    string title;
    string director;
    int releaseYear;
    double rating;
};

Movie movieDatabase[MAX_MOVIES];
int movieCount = 0;

void addMovie() 
{
    if (movieCount < MAX_MOVIES) 
    {
        Movie movie;
        cout << "Enter movie details:\n";
        cout << "Title: ";
        cin.ignore();
        getline(cin, movie.title);
        cout << "Director: ";
        getline(cin, movie.director);
        cout << "Release Year: ";
        cin >> movie.releaseYear;
        cout << "Rating: ";
        cin >> movie.rating;
        movieDatabase[movieCount] = movie;
        movieCount++;
        cout << "Movie added to the database!" << endl;
    } 
    else 
    {
        cout << "Movie database is full. Cannot add more movies." << endl;
    }
}

void searchMovie(const string& title) 
{
    cout << "Search Results:\n";
    bool found = false;
    for (int i = 0; i < movieCount; i++) 
    {
        if (movieDatabase[i].title == title) 
        {
            cout << "Title: " << movieDatabase[i].title << endl;
            cout << "Director: " << movieDatabase[i].director << endl;
            cout << "Release Year: " << movieDatabase[i].releaseYear << endl;
            cout << "Rating: " << movieDatabase[i].rating << endl;
            found = true;
            break;
        }
    }
    if (!found) 
    {
        cout << "Movie not found." << endl;
    }
}

void displayDatabase() 
{
    cout << "Movie Database:\n";
    for (int i = 0; i < movieCount; i++) 
    {
        cout << "Title: " << movieDatabase[i].title << endl;
        cout << "Director: " << movieDatabase[i].director << endl;
        cout << "Release Year: " << movieDatabase[i].releaseYear << endl;
        cout << "Rating: " << movieDatabase[i].rating << endl;
    }
}

int main() 
{
    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Add a Movie to Database\n";
        cout << "2. Search for a Movie\n";
        cout << "3. Display Movie Database\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        string title;
        switch (choice)
        {
            case 1:
                addMovie();
                break;
            case 2:
                
                cout << "Enter title to search: ";
                cin.ignore();
                getline(cin, title);
                searchMovie(title);
                break;
            case 3:
                displayDatabase();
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
