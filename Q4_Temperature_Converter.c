/*
Write a program that converts Celsius into Fahrenheit.
*/

#include <stdio.h>

int main(){

 int celcius = 50;
 int fahrenheit = 30;

 fahrenheit = (9.0/5) * celcius + 32;

 printf("the fahrenheit temperature is %d", fahrenheit);
    return 0;
}