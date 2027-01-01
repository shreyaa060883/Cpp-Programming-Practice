#include <iostream>
using namespace std;

int main() 
{
     system("cls");
     
     int a = 10;
     int b = 50, temp;

     temp = a;
     a = b;
     b = temp;

     cout << "a is : " << a << endl;
     cout << "b is : " << b << endl;
           
     system("pause");
     system("cls");
     return 0;
}