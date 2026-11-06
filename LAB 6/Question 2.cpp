#include <iostream>
using namespace std;

void Banner()
{
	cout << "Find average for 5 scores." << endl;
	cout << setfill('-') << setw(30) << " " << endl;
	cout << setw(30) << " " << endl;

	return;
}

double FirstScore()
{
	double Score;
	bool status;

	do
	{
		cout << "Enter your 1st score: ";
		cin >> Score;

		if (Score >= 0 && Score <= 100)
			status = true;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
			status = false;
		}
	} while (status == false);

	return Score;
}

double SecondScore()
{
	double Score;
	bool status;

	do
	{
		cout << "Enter your 2nd score: ";
		cin >> Score;

		if (Score >= 0 && Score <= 100)
			status = true;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
			status = false;
		}
	} while (status == false);

	return Score;
}

double ThirdScore()
{
	double Score;
	bool status;

	do
	{
		cout << "Enter your 3rd score: ";
		cin >> Score;

		if (Score >= 0 && Score <= 100)
			status = true;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
			status = false;
		}
	} while (status == false);

	return Score;
}

double FourthScore()
{
	double Score;
	bool status;

	do
	{
		cout << "Enter your 4th score: ";
		cin >> Score;


		if (Score >= 0 && Score <= 100)
			status = true;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
			status = false;
		}
	} while (status == false);

	return Score;
}

double FifthScore()
{
	double Score;
	bool status;

	do
	{
		cout << "Enter your 5th score: ";
		cin >> Score;

		if (Score >= 0 && Score <= 100)
			status = true;
		else
		{
			cout << "!!! INVALID SCORE" << endl;
			status = false;
		}
	} while (status == false);

	return Score;
}

double ComputeAverage(double g1, double g2, double g3, double g4, double g5)
{
	double result = (g1 + g2 + g3 + g4 + g5) / 5;
	return result;
}

void Result(double avg)
{
	cout << setfill('-') << setw(30) << " " << endl;
	cout << "Your average mark is " << avg << endl;
	return;
}

char Score(double avg)
{
	if (avg >= 80 && avg <= 100)
		return 'A';
	else if (avg >= 65 && avg <= 79)
		return 'B';
	else if (avg >= 50 && avg <= 64)
		return 'C';
	else if (avg >= 40 && avg <= 49)
		return 'D';
	else
		return 'F';
}

int main()
{
	char Grade;

	Banner();

	double g1 = FirstScore();
	double g2 = SecondScore();
	double g3 = ThirdScore();
	double g4 = FourthScore();
	double g5 = FifthScore();

	double AvgGrade = ComputeAverage(g1, g2, g3, g4, g5);

	Result(AvgGrade);

	Grade = Score(AvgGrade);
	cout << "The average grade is " << Grade << endl;
	cout << setfill('-') << setw(30) << " " << endl;


	return 0;
}