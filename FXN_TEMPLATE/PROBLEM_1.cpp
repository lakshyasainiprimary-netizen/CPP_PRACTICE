/*

Write a function template named Multiply().

Requirements:
1. It should accept two parameters of the same type.
2. It should return their multiplication.
3. It should work with int and float.
4. Call it twice from main():
   - Once with two integers.
   - Once with two floating-point numbers.
Expected behaviour:

*/


#include<iostream>
using namespace std;


//FUNCTION TEMPLATE :
template <typename T>

T multiply(T a, T b) {
    T MultiplyResult;

    MultiplyResult = a * b;

    return MultiplyResult;
}


int main() {
    cout << "THE MULTIPLICATION RESULT IS : ";
    cout << multiply(4, 5) << endl;

    cout << "FLOAT MULTIPLIATION IS : ";
    cout << multiply(2.5, 3.5) << endl;
    
}