/*

Task: Create a function template named Sum()

Requirements:
1. It should accept an integer n.
2. It should calculate the sum of all integers from 1 to n.
3. Use a for loop inside the function.
4. Return the calculated sum.
5. Print the result from main().

Example:
Enter n: 5
Sum: 15

*/


#include<iostream>
using namespace std;

template <typename T>

T Sum(T n) {
    T SumResult = 0; int i;

    for(i = 1; i <= n; i++) {
        SumResult += i;
    }

    return SumResult;
}


int main () {
    int n;

    cout << "ENTER VALUE FOR n : ";
    cin >> n;

    cout << "THE SUM OF n NUMBERS ENTERED IS : " << Sum(n) << endl;


    return 0;
}