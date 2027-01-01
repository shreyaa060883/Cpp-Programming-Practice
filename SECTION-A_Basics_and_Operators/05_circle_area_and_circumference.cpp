#include <iostream>
using namespace std;

int main() 
{
     system("cls");
     
     double radius;
     double pi = 3.14;

     cout << "Enter the radius of circle : ";
     cin >> radius;
     
     cout << "Area of circle is : " << pi*radius*radius << endl;
     cout << "Circumference of circle is : " << 2*pi*radius << endl;

     system("pause");
     system("cls");
     return 0;
}