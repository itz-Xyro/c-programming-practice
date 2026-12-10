/*
Write a program that:
1. Asks the user to enter two numbers.
2. Checks whether the first number is greater than the second.
3. Checks whether the second number is greater than the first.
4. If neither is greater, prints "Both numbers are equal".
*/

#include <stdio.h>

int main(){

    float number_1;
    float number_2;

    printf("type the first number\n");
    scanf("%f", &number_1);

    printf("type the second number\n");
    scanf("%f", &number_2);

    if(number_1 > number_2){
        printf("number 1 is greater than number 2");
    }
    else if(number_1 == number_2){
        printf("number 1 and number 2 are equal");
    }
    else{
        printf("number 2 is greater than number 1");
    }

    return 0;
}