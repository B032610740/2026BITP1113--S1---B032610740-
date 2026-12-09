#include <iostream>
using namespace std;

int main()
{
    int student[5];
    char grade = 'A';

    // Input number of students for each grade
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter number of grade " << grade << " students: ";
        cin >> student[i];

        grade++;
    }

    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";

    grade = 'A';

    // Display graph
    for (int i = 0; i < 5; i++)
    {
        cout << "Grade " << grade << " | ";

        for (int j = 0; j < student[i]; j++)
        {
            cout << "* ";
        }

        cout << student[i] << endl;

        grade++;
    }

    return 0;
}