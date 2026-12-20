/*

Write a program using an inline function named Cube().

Requirements:
1. It should accept an integer.
2. It should calculate and return the cube.
3. Call it from main().
4. Print the returned result.
For example, input 3 should produce 27.

*/

#include<iostream>
using namespace std;


inline int cube(int n) {
    int CubeResult;

    CubeResult = n * n * n;

    return CubeResult;
}

int main(){
    int n;

    cout << "ENETER VALUE FOR n : ";
    cin >> n;

    cube(n);

    cout << "CUBE OF " << n << " is : " << cube(n);

}