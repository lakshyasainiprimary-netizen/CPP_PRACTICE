/*

Write a program that:

1. Takes a person's name as input.
2. Takes their age as input.
3. Takes their college semester number as input.
4. Prints all three details in a properly formatted manner.

*/


#include<iostream>
#include<string>

using namespace std;

int main() {
    string name;
    int age;
    int CurrSem;

    cout << "ENTER YOUR NAME : ";
    cin >> name;

    cout << "ENTER YOUR AGE  : ";
    cin >> age;

    cout << "ENTE YOUR CURRENT SEMESTER : ";
    cin >> CurrSem;

    cout << "\n";

    cout << "NAME IS : " << name << endl;
    cout << "age is : " << age << endl;
    cout << "CURRENT SEMESTER IS : " << CurrSem << endl;

    return 0;

}