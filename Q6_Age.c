/*
Write a C program that:
1. Asks the user to enter their age.
2. Stores the entered age in an integer variable.
3. Prints: You are X years old.
*/

#include <stdio.h>

int main(){

    int age;

    printf("what is your age? \n");
    scanf("%d", &age);

    printf("you are %d years old", age);

    return 0;
}