/*
Write a program that:
1. Asks the user to enter a temperature in Celsius.
2. Takes the input using scanf().
3. Converts it to Fahrenheit.
4. Displays the Fahrenheit temperature with two decimal places.
*/

#include <stdio.h>

int main(){

    int celcius;
    float fahrenheit;
   printf("put the value of the temperature in celcius\n");
    scanf("%d", &celcius);
    fahrenheit = 9.0/5 * celcius + 32;
    printf("the equivalent tempearture in fahrenheit is %f\n", fahrenheit);
    return 0;
}