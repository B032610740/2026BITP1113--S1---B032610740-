#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{

    int row, column, exitFunc;
    char letter;

    do
    {
        cout << "Enter you favourtite letter: ";
        cin >> letter;
        cout << "Enter the row number (0 to exit): ";
        cin >> row;
        if (row == 0)
        {
            exitFunc = 1;
            cout << "Program terminated!";
        }
        else
        {
            do
            {
                cout << "Enter the column number(>=rows): ";
                cin >> column;
            } while (column < row);

            for (int count = 1; count <= row; count++)
            {
                for (int i = 1; i <= column; i++)
                {
                    cout << letter << " ";
                }

                column--;
                cout << endl;
            }
            exitFunc = 0;
        }
        cout << endl;
    } while (exitFunc == 0);

    return 0;
}