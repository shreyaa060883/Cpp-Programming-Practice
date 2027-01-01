#include <iostream>
using namespace std;

int main() 
{
     system("cls");
     
     double c; // temperature in celsius
     double f; // temperature in fahrenheit
     
     cout << "Enter Temperature in Fahrenheit : ";
     cin >> f; 

     c = ( 5.0/9.0 ) * ( f-32 );
     
     cout << "Temperature in Celsius : " << c << " C" << endl;


     system("pause");
     system("cls");
     return 0;
}