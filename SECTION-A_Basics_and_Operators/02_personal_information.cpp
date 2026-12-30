#include <iostream>
using namespace std;

int main() {
     system("cls");
     
     string name;
     cout << "Enter your name : ";
     cin >> name;
     
     int age;
     cout << "Enter your age : ";
     cin >> age;

     string address;
     cout << "Enter your address : ";
     cin >> address;

     cout << "Hello " << name << "!\n";
     cout << "You are " << age << " years old." << endl;
     cout << "You live in " << address << ".\n";
      
     system("pause");
     system("cls");
     return 0;
}