/*
Shopping Cart
Create a shopping cart program that asks the user for:
1. Product name
2. Product price
3. Quantity
4. Discount percentage
Then calculate and display:
- Product name
- Price per item
- Quantity
- Total before discount
- Discount amount
- Final bill after discount
*/

#include <stdio.h>
#include <string.h>

int main(){

    char product_name[50] = "\0";
    float price = 0.0f;
    int quantity = 0;
    float discount = 0.0f;
    float discount_amount = 0.0f;
    char currency = '$';
    float subtotal = 0.0f;
    float bill = 0.0f;

    printf("What do you wanna buy? ");
    fgets(product_name, sizeof(product_name), stdin);
    product_name[strlen(product_name) -1] = '\0';

    printf("What is the price of one %s? ", product_name);
    scanf("%f", &price);

    printf("How many do you want to buy? ");
    scanf("%d", &quantity);

    subtotal = quantity * price;

    printf("The total amount will be %c%.2f\n", currency, subtotal);
    printf("How much is the discount amount? ");
    scanf("%f", &discount);
    printf("The discount is %.2f%%\n", discount);

    discount_amount = subtotal * discount / 100;
    bill = subtotal - discount_amount;

    printf("You wanted to buy %s\n", product_name);
    printf("Price of each %s is %c%.2f\n", product_name, currency, price);
    printf("You wanted %d %s(s)\n", quantity, product_name);
    printf("You are getting a discount amount of %c%.2f\n", currency, discount_amount);
    printf("The total bill will be %c%.2f\n", currency, bill);

    return 0;
}
