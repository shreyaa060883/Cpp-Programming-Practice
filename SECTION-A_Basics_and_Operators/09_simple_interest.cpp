#include <iostream>
using namespace std;

int main() 
{
     system("cls");
     
     int p; // principal amount
     int r; // rate of interest per annum(%)
     int t; // time (in years)
     
     cout << "Enter Principal Amount : ";
     cin >> p;

     cout << "Enter Rate of Interest per annum : ";
     cin >> r;

     cout << "Enter Time (in years) : ";
     cin >> t;

     float si = (p*r*t)/100;

     cout << "Simple Interest is : " << si << endl;

     system("pause");
     system("cls");
     return 0;
}