/*
The Restaurant Bill Splitter
Create a program that asks the user for:
1. Restaurant name
2. Total bill amount
3. Number of people splitting the bill
4. Tip percentage
Calculate and display:
- Restaurant name
- Original bill
- Tip amount
- Total bill including tip
- Amount each person must pay
*/

#include <stdio.h>
#include <string.h>

int main(){

    char restaurant_name[50] = "";
    float original_bill = 0.0f;
    int number_of_people = 0;
    float tip = 0.0f;
    float tip_amount =0.0f;
    float amount = 0.0f;
    float each_amount = 0.0f;
    char currency = '$';

    printf("What is the name of the restaurant? ");
    fgets(restaurant_name, sizeof(restaurant_name), stdin);
    restaurant_name[strlen(restaurant_name) -1] = '\0';

    printf("What is the total amount of the bill? ");
    scanf("%f", &original_bill);

    printf("Among how many people do you wanna split the bill? ");
    scanf("%d", &number_of_people);

    if(number_of_people < 1){
        printf("Invalid input. Number of people must be at least 1\n");
    }
    else{
        printf("How much tip would you wanna give(in %%)?");
    scanf("%f", &tip);

    tip_amount = original_bill * tip / 100;
    amount = original_bill + tip_amount;
    each_amount = amount / number_of_people;

    printf("You went to %s\n", restaurant_name);
    printf("Original bill is %c%.2f\n", currency, original_bill);
    printf("Tip amount is %c%.2f\n", currency, tip_amount);
    printf("The total amount including the tip is %c%.2f\n", currency, amount);
    printf("So each member would be paying %c%.2f\n", currency, each_amount);

    }
    return 0;
}