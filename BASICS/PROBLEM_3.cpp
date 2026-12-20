/*

Write a program with three overloaded functions named area():

1. One calculates the area of a square.
2. One calculates the area of a rectangle.
3. One calculates the area of a circle.
Choose appropriate parameter types and return types.

*/


#include<iostream>
using namespace std;


float Area(int side);
float Area(int length, int breadth);
float Area(float radius);


int main() {
    int side; int length; int breadth; float radius; float CalcArea;

    
    /*SQUARE AREA*/
    cout << "ENETER SIDE OF SQUARE : ";
    cin >> side;

    CalcArea = Area(side);
    cout << "AREA OF SQUARE IS : " << CalcArea << "\n" << endl;


    /*RECTANGLE AREA*/
    cout << "ENTER LENGTH OF REACTANGLE : ";
    cin >> length;

    cout << "ENETER BREADTH OF RECTANGLE : ";
    cin >> breadth;

    CalcArea = Area(length, breadth);
    cout << "AREA OF RECTANGLE IS : " << CalcArea << "\n" << endl;


    /*CIRCLE AREA*/
    cout << "ENETR RADIUS OF THE CIRCLE : ";
    cin >> radius;    

    CalcArea = Area(radius);
    cout << "AREA OF CIRCILE IS : " << CalcArea << endl;


    return 0;
}


float Area(int side) {
    float CalcArea;

    CalcArea = side * side;

    return CalcArea;
}

float Area(int length , int breadth) {
    float CalcArea;

    CalcArea = length * breadth;

    return CalcArea;
}

float Area(float radius) {
    float CalcArea; const float pi = 3.14;

    CalcArea = pi * (radius * radius);

    return CalcArea;
}