/*
Write a program that:
1. Asks the user to enter an integer.
2. Checks whether the number is even or odd.
3. Displays the remainder when divided by 2.
*/


#include <stdio.h>

int main (){

int integer;
int remainder;

printf("type any integer\n");
scanf("%d", &integer);

remainder = integer % 2;
printf("remainder is %d\n", remainder);

if(remainder == 0){
    printf("%d is an even integer", integer);
}
else{
    printf("%d is an odd integer", integer);
}

    return 0;
}