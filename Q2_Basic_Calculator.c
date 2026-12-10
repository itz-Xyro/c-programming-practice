/* Write a C program that:
1. Declares two integer variables: a and b.
2. Assigns them values of your choice.
3. Calculates and prints:
   - Addition
   - Subtraction
   - Multiplication
   - Division
   - Modulus (remainder)
   */


   #include <stdio.h>

int main(){
int a = 20;
int b = 30;
int m = 0;
int n = 0;
int o = 0;
float p = 0;
int q = 0;


m = a + b;
n = a - b;
o = a * b;
p = (float)a / b;
q = a % b;

printf("addition = %d\n", m);
printf("subtraction = %d\n", n);
printf("multiplication = %d\n", o);
printf("division = %f\n", p);
printf("modulus = %d\n", q);

    return 0;
}