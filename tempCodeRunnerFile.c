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


/*
Bonus Challenge 🛒
Modify your existing program to calculate:
1. Original bill
2. Discount amount (10%)
3. Final bill after discount
Use variables for all calculations.
*/


#include <stdio.h>

int main() {

    float price = 4;
    int quantity = 20;
    float bill;
    float discount = 10;
    float final_bill;

    bill = price * quantity;
    discount = bill * discount / 100;
    final_bill = bill - discount;

    printf("Original bill = %.2f\n", bill);
    printf("Discount amount = %.2f\n", discount);
    printf("Final bill = %.2f\n", final_bill);

    return 0;
}
