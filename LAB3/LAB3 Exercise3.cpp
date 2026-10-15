#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    double a, b, c, d;

    cout << "Enter a,b,c : ";
    cin >> a >> b >> c;
    d = (-b + sqrt(pow(b, 2) - (4 * a * c))) / (2 * a);
		cout << "d = " << d << endl;
    return 0;
}