/*

 * PROBLEM : Generic Array Sum
 
 * Task:
 * Write a template function named 'arraySum' that takes an array 
 * and its size, and returns the sum of all elements.
 * 
 * Requirements:
 * 1. Use a template parameter T.
 * 2. Parameters:
 *    - arr: pointer or array of type T
 *    - size: int representing the number of elements
 * 3. Return type: T (the accumulated sum)
 * 4. Test it in main() with:
 *    - An integer array: {1, 2, 3, 4, 5} -> Expected: 15
 *    - A double array:   {1.5, 2.5, 3.0}  -> Expected: 7.0

 */


#include<iostream>
using namespace std;

template <typename T>

T ArraySum(T arr[], int n) {
    T SumResult = 0; int i;

    for(i = 0; i < n; i++) {
        SumResult += arr[i];
    }

    return SumResult;
}


int main () {
    int n; int i;

    cout << "ENTER SIZE FOR ARRAY(n) : ";
    cin >> n;

    double arr[n];

    cout << "ENTER ELEMENTS IN ARRAY : ";
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "ARRAY SUM IS : " << ArraySum(arr, n) << endl;
}