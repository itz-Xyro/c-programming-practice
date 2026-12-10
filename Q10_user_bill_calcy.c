/*
Write a program that:
1. Asks the user for the price of one product.
2. Asks how many units they want to buy.
3. Calculates the original bill.
4. Calculates a 10% discount.
5. Calculates the final bill after discount.
6. Displays all three amounts.
*/


#include <stdio.h>

int main (){

float price_of_one_product;
int quantity;
float bill;
int discount_amount = 10;
float discount;

printf("what is the price of one product?\n");
scanf("%f", &price_of_one_product);
printf("how many products do you want to buy?\n");
scanf("%d", &quantity);
bill = price_of_one_product * quantity;

printf("total price of the product is %.2f\n", bill);
printf("discount is %d\n", discount_amount);

discount = bill * 10.0/100;

printf("discount will be %.2f\n", discount);
bill-= discount;
printf("total amount to pay is %.2f\n", bill);

    return 0;
}
