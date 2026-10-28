#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>
using namespace std;

int main()
{
    int number1, number2, actualAnswer, userAnswer;
    char choice;

    srand(time(0));

    do
    {
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;
        int count = 0;

        do
        {
            cout << "What is the answer of " << number1 << " x " << number2 << " ? : ";
            cin >> userAnswer;

            //check 
            int actualAnswer = number1 * number2;
            if (userAnswer == actualAnswer)
            {
                cout << "Congratulations!" << endl;
                break;
            }
            else
            {
                cout << "That's not the correct answer." << endl;
                count++;
            }
        } while (count < 2);

        if (count == 2)
        {
            cout << "The correct answer is " << actualAnswer << endl;
        }

        cout << "Do you want to continue?(Y/N): ";
        cin >> choice;
        cout << endl;
    } while (choice == 'Y' || choice == 'y');

    return 0;
}