#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    string cakeType;
    int length, width;
    double smallPrice, panArea, bigSlice, bigPrice;
    cout << "Enter cake type : ";
    getline(cin, cakeType);
    cout << "Enter length of pan : ";
    cin >> length;
    cout << "Enter width of pan : ";
    cin >> width;

    panArea = length * width;
    bigSlice = panArea / 4;
    smallPrice = panArea * 0.5;
    bigPrice = bigSlice * 0.9;

    cout << setfill('-') << setw(55) << " " << endl;
    cout << "\t\tSummary\n\tCake Type : " << cakeType << endl;
    cout << "\tPan Dimension : " << length << " X " << width << endl;
    cout << setfill('-') << setw(55) << " " << endl;
    cout << setfill(' ') << setw(12) << "Type" << setw(20) << "Number of Slices" << setw(10) << "Price" << endl;
    cout << setfill('-') << setw(55) << " " << endl;
    cout << setfill(' ') << setw(12) << left << "Small Price";
    cout << setw(17) << right << panArea;
    cout << setfill(' ') <<setw(10) << "RM" << setprecision(2) << fixed << smallPrice << endl;
    cout << setw(12) << left << "Big Price";
    cout << setw(17) << right << bigSlice;
    cout << setfill(' ') << setw(10) << "RM" << setprecision(2) << fixed << bigPrice << endl;
    return 0;
}