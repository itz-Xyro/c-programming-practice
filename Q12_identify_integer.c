/*
Write a program that:
1. Asks the user to enter an integer.
2. Checks whether the number is positive, negative, or zero.
3. Prints the appropriate message.
*/


#include <stdio.h>

int main (){

int integer;

printf("type any integer: ");
scanf("%d", &integer);

if(integer > 0){
    printf("%d is positive", integer);
}
else if(integer ==0){
    printf("%d is zero", integer);
}
else{
    printf("%d is negative", integer);
}
    return 0;
}