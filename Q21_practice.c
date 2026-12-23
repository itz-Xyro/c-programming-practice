/*

#include <stdio.h>

float add (float num1, float num2){
    float result = num1 + num2;
    return result;
}
float subtract (float num1, float num2){
    float result = num1 - num2;
    return result;
}
float multiply (float num1, float num2){
    float result = num1 * num2;
    return result;
}
float divide (float num1, float num2){
    float result = num1 / num2;
    return result;
}

int main(){
    float num1 = 0.0f;
    float num2 = 0.0f;
    char operator = '\0';
    float answer = 0.0f;
    int valid = 1;

    printf("Enter the first number: ");
    scanf("%f", &num1);

    printf("Enter the operator you want to use (+ - * /): ");
    scanf(" %c", &operator);

   switch(operator){
   case '+':
   printf("Enter the second number: ");
   scanf("%f", &num2);
   answer = add(num1, num2);
   break;

   case '-':
   printf("Enter the second number: ");
   scanf("%f", &num2);
   answer = subtract(num1, num2);
   break;

   case '*':
   printf("Enter the second number: ");
   scanf("%f", &num2);
   answer = multiply(num1, num2);
   break;

   case '/':
   printf("Enter the second number: ");
   scanf("%f", &num2);
   if(num2 == 0){
    printf("You can not divide a number wih zero");
    valid = 0;
   }
   else{
       answer = divide(num1, num2);
   }

   break;

   default:
       printf("You have used an invalid operator, choose an operator among + - * /");
       valid = 0;
       break;
}
if(valid == 1){
    printf("The answer is %f", answer);
}
else{
    printf("\ninvalid");
}
return 0;
}
*/

/*==============================================================================================================*/

/*
#include <stdio.h>

float subtract(float num1, float num2){
    float result = num1 - num2;
    return result;
}

int main(){

    float num1 = 0.0f;
    float num2 = 0.0f;
    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    float answer = subtract(num1, num2);
    printf("%f", answer);
    return 0;
}

/*==============================================================================================================*/

/*
#include <stdio.h>

float multiply(float a, float b){
    float result = a * b;
    return result;
}

int main(){

    float answer = multiply(10,18);
    printf("%.0f", answer);
    return 0;
}
*/

/*==============================================================================================================*/

/*
#include <stdio.h>

float square(float a){
float result = a * a;
return result;
}
int main(){

    float answer = square(5);
    printf("%f", answer);
    return 0;
}
*/