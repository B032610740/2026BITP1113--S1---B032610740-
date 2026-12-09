#include <iostream>
#include <string>
using namespace std;

// declare the size declarator for array as constant
const int PERSON = 3, MONTH = 4;

int main()
{
    // Create Parallel Arrays
    string name[PERSON];      // declare 1D array. Store salesperson name
    int sales[PERSON][MONTH]; // declare 2D array. Store salesperson sales
    int total;               // declare variable to store total sales

    // Input elements for name and sales arrays
    for (int row = 0; row < PERSON; row++)
    {
        cout << "Salesperson Name: ";
        getline(cin, name[row]); // receive name

        for (int col = 0; col < MONTH; col++)
        {
            cout << "Sales Month " << col + 1 << ": ";
            cin >> sales[row][col]; // receive sales
        }

        cout << endl;

        // clear one or more characters from input buffer
        cin.ignore();
    }

    // Calculate and display total sales for each salesperson
    cout << "-----------SUMMARY-----------\n";

    for (int row = 0; row < PERSON; row++)
    {
        cout << "Total sales (" << name[row] << ") is ";

        total = 0; // set total to zero for each salesperson

        for (int col = 0; col < MONTH; col++)
        {
            total += sales[row][col]; // calculate total sales
        }

        cout << total << endl; // display total sales
    }

    return 0;
}