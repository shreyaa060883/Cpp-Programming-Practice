#include <iostream>
using namespace std;

int main() 
{
     system("cls");
     
     float c; // temperature in celsius
     float f; // temperature in fahrenheit
     
     cout << "Enter Temperature in Celsius : ";
     cin >> c;

     f = ( 9.0/5.0 * c ) + 32;

     cout << "Temperature in Fahrenheit is : " << f << " F" << endl;
 
     system("pause");
     system("cls");
     return 0;
}