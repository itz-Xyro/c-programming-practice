/*
Write a program that:
1. Asks the user to enter two integers.
2. Stores them in two separate variables.
3. Calculates their sum.
4. Prints the result.
*/

#include <stdio.h>

int main(){

    float first_number;
    float second_number;
    float sum;

    printf("type the first number\n");
    scanf("%f", &first_number);

    printf("type the second number\n");
    scanf("%f", &second_number);

    sum = first_number + second_number;

    printf("their sum is %f", sum);
    return 0;
}