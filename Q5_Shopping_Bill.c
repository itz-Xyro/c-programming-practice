/*
Write a program that calculates a shopping bill.

Your program should store:
- Product price
- Quantity
- Total bill
*/


#include <stdio.h>

int main(){

    int price = 4;
    int quantity = 20;
    int bill;

    bill = price * quantity;

    printf("total bill amount is %d\n", bill);

    return 0;
}