#include <iostream>

using namespace std;

int getYear(); //Function prototype 
bool isleap(int year); //Function prototype (1st syntax)
void computeWorkDays(bool, int);


int main() {
    int year; // Declare local variable for main ()
    bool status;
    year = getYear(); //Function call to get year from user
    status = isleap(year);//Function call to check leap year
    computeWorkDays(status, year);
    return 0;
}

//Function Definition

int getYear() {
    int year; //Declare local variable for getYear();
    //Get input from user 
    cout << "Enter year : ";
    cin >> year;
    return year; // return value to the calling function
}

bool isleap(int year) {
    bool status;
    if (year % 4 == 0)
        status = true;
    else
        status = false;
    return status;
}
void computeWorkDays(bool status, int year) {
    cout << "Working days for " << year << " is ";
    if (status == true)
        cout << 366 - 52 * 2;
    else
        cout << 365 - 52 * 2;
    cout << endl;
    return;
}
