#include <iostream>
using namespace std;

int main() 
{
     system("cls");
     
     int a = 10;
     int b = 50;

     a = a + b;
     b = a - b;
     a = a - b;

     cout << "a is : " << a << endl;
     cout << "b is : " << b << endl;

     system("pause");
     system("cls");
     return 0;
}