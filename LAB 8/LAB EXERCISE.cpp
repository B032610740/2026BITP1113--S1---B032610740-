#include <iostream>
using namespace std;


void AskStartingSize(int& StartingSize);
void AskApproxBirth(int& ApproxBirth);
void AskApproxDeath(int& ApproxDeath);
void AskProjYear(int& ProjYear);
void CalcRates(int StartingSize, int ApproxBirth, int ApproxDeath, double& BirthRate, double& DeathRate);

int main() {

    int StartingSize, ApproxBirth, ApproxDeath, ProjYear, NewPopulation;
    double BirthRate, DeathRate;

    AskStartingSize(StartingSize);
    AskApproxBirth(ApproxBirth);
    AskApproxDeath(ApproxDeath);
    AskProjYear(ProjYear);

    for (int i = 1; i <= ProjYear; i++) {
        CalcRates(StartingSize, ApproxBirth, ApproxDeath, BirthRate, DeathRate);
        NewPopulation = StartingSize * (1 + BirthRate) * (1 - DeathRate);

        cout << "Projected population for Year " << i << " is " << NewPopulation << endl;

        StartingSize = NewPopulation;
    }

    return 0;
}


void AskStartingSize(int& StartingSize) {
    do {
        cout << "Enter size of a population (Minimum 2): ";
        cin >> StartingSize;

        if (StartingSize < 2)
            cout << "Invalid Population." << endl;
    } while (StartingSize < 2);
}


void AskApproxBirth(int& ApproxBirth) {
    cout << "Enter approximate number of births (Annually): ";
    cin >> ApproxBirth;
}


void AskApproxDeath(int& ApproxDeath) {
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> ApproxDeath;
}


void AskProjYear(int& ProjYear) {
    do {
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> ProjYear;

        if (ProjYear < 1)
            cout << "Invalid Year." << endl;
    } while (ProjYear < 1);
}


void CalcRates(int StartingSize, int ApproxBirth, int ApproxDeath, double& BirthRate, double& DeathRate) {
    BirthRate = static_cast<double>(ApproxBirth) / StartingSize;
    DeathRate = static_cast<double>(ApproxDeath) / StartingSize;
}