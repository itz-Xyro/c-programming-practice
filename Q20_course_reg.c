/*
Write a C program that asks the user for:
1. Student's full name.
2. Student's age.
3. Course selection.
Course menu
Display this menu:
===== COURSE MENU =====
A. C Programming       - $100
B. Python Programming  - $150
C. Web Development     - $200
D. Data Science        - $250

Ask the user to enter their choice (A, B, C, or D).
Your program must:
1. Use fgets() to accept the student's full name.
2. Use scanf() to accept their age and course choice.
3. Use switch to determine the selected course and its fee.
4. Use if/else to check whether the student is eligible for a student discount.
Discount rules
- Age 18 or below: 20% discount.
- Age above 18 and below 25: 10% discount.
- Age 25 or above: No discount.
- Age below 1: Invalid age.
Display at the end
- Student's name.
- Student's age.
- Selected course.
- Original course fee.
- Discount percentage.
- Discount amount.
- Final fee.
*/

#include <stdio.h>
#include <string.h>

int main(){

    char name[50] = "";
    float age = 0.0f;
    char course = '\0';
    float discount = 0.0f;
    float discount_amount = 0.0f;
    float price = 0.0f;
    float final_price = 0.0f;
    int valid_course = 1;
    int valid_age = 1;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1 ] = '\0';

    printf("Enter your age: ");
    scanf("%f", &age);

    printf("Course Menu: \n");
    printf("A. C Programming          $100\n");
    printf("B. Python Programming     $150\n");
    printf("C. C Web Development      $200\n");
    printf("D. Data Science           $250\n");
    printf("Enter the course you would like to select (A/B/C/D): ");
    scanf(" %c", &course);

    switch(course){
        case 'A':
        printf("You have chosen C programming\n It'll cost you $100\n");
        price = 100;
        break;
        case 'B':
        printf("You have chosen Python Programming\n It'll cost you $150\n");
        price = 150;
        break;
        case 'C':
        printf("You have chosen Web Development\n It'll cost you $200\n");
        price = 200;
        break;
        case 'D':
        printf("You have chosen Data Science\n It'll cost you $250\n");
        price = 250;
        break;
        default:
        printf("You have chosen invalid option, choose any among A/B/C/D\n");
        valid_course = 0;
        break;
    }
    if(valid_course ==1){
    if(age>=25){
        printf("You are not eligible for any discount\n");
        discount = 0;
    }
    else if(age >= 1 && age <= 18){
        printf("You will be getting 20%% discount\n");
        discount = 20;
    }
    else if(age > 18 && age <25){
        printf("You will be getting 10%% discount\n");
        discount = 10;
    }
    else{
         printf("You have put invalid age\n");
         valid_age = 0;
    }
    if(valid_course == 1 && valid_age == 1){
        printf("Your name is %s\n", name);
        printf("You are %.2f years old\n", age);
        discount_amount = price * discount / 100;
        final_price = price - discount_amount;
        printf("original course fee is $%.2f\n", price);
        printf("discount is %.2f%%\n", discount);
        printf("Discount amount is $%.2f\n", discount_amount);
        printf("Final fee is $%.2f\n", final_price);
    }
}
    return 0;
}