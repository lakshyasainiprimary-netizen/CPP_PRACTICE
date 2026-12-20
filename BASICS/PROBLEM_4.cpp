/*

TOPIC : DEFAULT ARGUMENTS : 

Write a program with a function named CalculateBill().

Requirements:
1. It should accept the price of an item.
2. It should accept the quantity, with a default value of 1.
3. It should return the total bill.
4. Call it once with only the price.
5. Call it again with both price and quantity.

*/


#include<iostream>
using namespace std;

int CalculateBill(int price, int quantity = 1) { //A FUNCTION HAVING A DEFAULT VALUE PARAMETER QUANTITY :
    int Bill;
    Bill = price * quantity;

    return Bill;
}


int main() {
    int price;
    cout << "ENTER PRICE : ";
    cin >> price;

    CalculateBill(price);

    cout << "THE BILL IS : " << CalculateBill(price, 3); /*HERE IS 3 IS PASSED EXPLICITLY AND WILL IGNORE THE DEFAULT VALUE GIVEN IN THE FUNCTION
    AND WILL USE 3 TO CALCULATE THE BILL AS(BILL = PRICE * 3); 
    */

    return 0;
}