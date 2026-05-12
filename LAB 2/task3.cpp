#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int NUM_RUNNERS = 5;
const int NUM_DAYS = 7;

void readData(string runners[], int miles[][NUM_DAYS]) 
{
    for (int i = 0; i < NUM_RUNNERS; i++) 
    {

        for (int j = 0; j < NUM_DAYS; j++) 
        {
            cout << "Enter the number of miles run by " << runners[i] << " on day " << j + 1 << ": ";
            cin >> miles[i][j];
        }
        
    }
}

void calculateTotalsAndAverages(const string runners[], const int miles[][NUM_DAYS], int totals[], double averages[]) 
{
    for (int i = 0; i < NUM_RUNNERS; i++) 
    {
        int total = 0;
        for (int j = 0; j < NUM_DAYS; j++) 
        {
            total += miles[i][j];
        }
        totals[i] = total;
        averages[i] = static_cast<double>(total) / NUM_DAYS;
    }
}

void outputResults(const string runners[], const int miles[][NUM_DAYS], const int totals[], const double averages[]) 
{
    cout << setw(10) << "Runner" << setw(10) << "Day 1" << setw(10) << "Day 2" << setw(10) << "Day 3"
              << setw(10) << "Day 4" << setw(10) << "Day 5" << setw(10) << "Day 6" << setw(10) << "Day 7"
              << setw(10) << "Total" << setw(10) << "Average" << endl;

    for (int i = 0; i < NUM_RUNNERS; i++) 
    {
        cout << setw(10) << runners[i];
        for (int j = 0; j < NUM_DAYS; j++) 
        {
            cout << setw(10) << miles[i][j];
        }
        cout << setw(10) << totals[i] << setw(10) << fixed << setprecision(2) << averages[i] << endl;
    }
}

int main() 
{
    string runners[NUM_RUNNERS]={"usama","ali","umar","babar","musa"};
    int miles[NUM_RUNNERS][NUM_DAYS];
    int totals[NUM_RUNNERS];
    double averages[NUM_RUNNERS];

    readData(runners, miles);
    calculateTotalsAndAverages(runners, miles, totals, averages);
    outputResults(runners, miles, totals, averages);

    return 0;
}
