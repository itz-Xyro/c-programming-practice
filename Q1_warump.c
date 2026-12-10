/*
Personal Information Program
Write a C program that stores and prints the following information:
1. Your name
2. Your age
3. Your height (in feet or metres)
4. Your favourite letter
5. Your favourite number 
*/

// this is my first code in c

#include <stdio.h>
int main(){

    char name[] = "xyro";
    int age = 20;
    float height = 6.8;
    char letter = 'Z';
    int number = 7;


    printf("my name is %s\n", name);
    printf("i am %d years old\n", age);
    printf("my height is %.1f\n", height);
    printf("my fav letter is %c\n", letter);
    printf("my favourite number is %d\n", number);

    return 0;
}