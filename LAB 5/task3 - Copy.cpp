#include <iostream>
#include <string>

using namespace std;

const int MAX_PLAYERS = 5;

struct BaseballPlayer 
{
    string name;
    int homeRuns;
    int hits;
};


void displayMenu();
void displayPlayers(const BaseballPlayer players[], int numPlayers);
int findPlayerIndex(const BaseballPlayer players[], int numPlayers, const string &name);
void updatePlayerData(BaseballPlayer players[], int numPlayers, const string &name);

int main() 
{
    BaseballPlayer players[MAX_PLAYERS];
    int numPlayers = 0;

    int choice;
    do 
    {
        displayMenu();
        cin >> choice;

        switch (choice) 
        {
            case 1:
                displayPlayers(players, numPlayers);
                break;
            case 2: 
            {
                if (numPlayers < MAX_PLAYERS) 
                {
                    string playerName;
                    cout << "Enter player name: ";
                    cin.ignore();
                    getline(cin, playerName);

                    int playerIndex = findPlayerIndex(players, numPlayers, playerName);

                    if (playerIndex != -1) 
                    {
                        cout << "Player already exists. Do you want to update their data? (Y/N): ";
                        char updateChoice;
                        cin >> updateChoice;

                        if (updateChoice == 'Y' || updateChoice == 'y') \
                        {
                            updatePlayerData(players, numPlayers, playerName);
                        } 
                        else 
                        {
                            cout << "Data not updated." << endl;
                        }
                    } 
                    else 
                    {
                        players[numPlayers].name = playerName;
                        cout << "Enter home runs for " << playerName << ": ";
                        cin >> players[numPlayers].homeRuns;
                        cout << "Enter hits for " << playerName << ": ";
                        cin >> players[numPlayers].hits;
                        numPlayers++;
                        cout << "Player data added successfully." << endl;
                    }
                } 
                else 
                {
                    cout << "Maximum number of players reached." << endl;
                }
                break;
            }
            case 3:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 3);

    return 0;
}

void displayMenu() 
{
    cout << "\nMenu:" << endl;
    cout << "1. Display Player Data" << endl;
    cout << "2. Add/Update Player Data" << endl;
    cout << "3. Exit" << endl;
    cout << "Enter your choice: ";
}

void displayPlayers(const BaseballPlayer players[], int numPlayers) 
{
    cout << "\nBaseball Player Data:" << endl;
    for (int i = 0; i < numPlayers; i++) 
    {
        cout << "Player " << i + 1 << ": " << players[i].name << ", HR: " << players[i].homeRuns << ", Hits: " << players[i].hits << endl;
    }
}

int findPlayerIndex(const BaseballPlayer players[], int numPlayers, const string &name) 
{
    for (int i = 0; i < numPlayers; i++) 
    {
        if (players[i].name == name) 
        {
            return i;
        }
    }
    return -1;
}

void updatePlayerData(BaseballPlayer players[], int numPlayers, const string &name) 
{
    int playerIndex = findPlayerIndex(players, numPlayers, name);

    if (playerIndex != -1) 
    {
        cout << "Enter new data for " << name << ":" << endl;
        cout << "Home Runs: ";
        cin >> players[playerIndex].homeRuns;
        cout << "Hits: ";
        cin >> players[playerIndex].hits;
        cout << "Data updated successfully." << endl;
    } 
    else 
    {
        cout << "Player not found in the database." << endl;
    }
}
