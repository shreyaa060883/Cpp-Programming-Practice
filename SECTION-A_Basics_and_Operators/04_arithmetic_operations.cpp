#include <iostream>
using namespace std;

int main() {
     system("cls");
     
     int a;
     int b;

     cout << "Enter a : ";
     cin >> a;
     cout << "Enter b : ";
     cin >> b;

     cout << "Sum is : " << a+b << endl;
     cout << "Difference is : " << a-b << endl; 
     cout << "Product is : " << a*b << endl;
     cout << "Quotient is : " << a/b << endl;
     cout << "Remainder is : " << a%b << endl;
      
     system("pause");
     system("cls");
     return 0;
}