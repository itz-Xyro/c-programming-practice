/*
Write a program that:
1. Asks the user for two numbers.
2. Calculates their:
   - Sum
   - Difference
   - Product
   - Quotient
3. Displays all four results.
*/


#include <stdio.h>

int main(){

    float first_number;
    float second_number;
    float sum;
    float difference;
    float product;
    float quotient;

    printf("type the first number\n");
    scanf("%f", &first_number);

    printf("type the second number\n");
    scanf("%f", &second_number);

    sum = first_number + second_number;
  difference = first_number - second_number;
    product = first_number * second_number;
      quotient  = first_number / second_number;

    printf("their sum is %.2f\n", sum);
    printf("their difference is %.2f\n", difference);
    printf("their prodcut is %.2f\n", product);
    printf("their quotient is %.2f\n", quotient);
    return 0;
}