#include <stdio.h>
#include <math.h>

float add(float num1, float num2);
float subtract(float num1, float num2);
float product(float num1, float num2);
float divide(float num1, float num2);
float power(float num1, float num2);
int modulus(int num1, int num2);


int main(){

    float num1 = 0.0f;
    float num2 = 0.0f;
    float result = 0.0f;
    char operator = '\0';
    int valid = 1;
    
    printf("Enter your first number: ");
    scanf("%f", &num1);

    printf("enter the operator you want to use (+ - * / ^ %%): ");
    scanf(" %c", &operator);
    
    printf("Enter your second number: ");
    scanf("%f", &num2);

    switch(operator){
        case '+':
        result = add(num1, num2);
        break;

        case '-':
        result = subtract(num1, num2);
        break;

        case '*':
        result = product(num1, num2);
        break;

        case '/':
        if(num2 == 0){
            printf("You can not divide a number with zero");
            valid = 0;
        }
        else{
            result = divide(num1, num2);
        }
        break;

        case '^':
        result = power(num1, num2);
        break;

        case '%':
        if(num2 == 0){
            printf("You can not find remainder of a which is divided by zero");
            valid = 0;
        }
        else{
            result = modulus(num1, num2);
        }
        break;

        default:
        printf("You have entered invalid operator");
        valid = 0;
    }

    if(valid == 1){
        printf("The result is %.2f", result);
    }
    

    return 0;
}

float add(float num1, float num2){
float result = num1 + num2;
return result;
}

float subtract(float num1, float num2){
float result = num1 - num2;
return result;
}

float product(float num1, float num2){
float result = num1 * num2;
return result;
}

float divide(float num1, float num2){
float result = num1 / num2;
return result;
}

float power(float num1, float num2){
float result = pow(num1, num2);
return result;
}

int modulus(int num1, int num2){
int result = num1 % num2;
return result;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*

#include <stdio.h>

float calculateArea(float length, float width);
float calculatePerimeter(float length, float width);

int main(){

    float length = 0.0f;
    float width = 0.0f;
    float Area = 0.0f;
    float Perimeter = 0.0f;

    printf("Enter the length: ");
    scanf("%f", &length);


    printf("Enter the width: ");
    scanf("%f", &width);

    Area = calculateArea(length, width);
    Perimeter = calculatePerimeter(length, width);

    printf("The area is %.1f\n", Area);
    printf("The perimeter is %.1f\n", Perimeter);

    return 0;
}

float calculateArea(float length, float width){
    float Area = length * width;
    return Area;
}
float calculatePerimeter(float length, float width){
    float Perimeter = 2 * (length + width);
    return Perimeter;
}

*/

//////////////////////////////////////Temperature Converter with functions with one parameter////////////////////////////////////////

/*

#include <stdio.h>

float CelsiystoFahrenheit(float celcius);
float FahrenheittoCelcius (float fahrenheit);

int main(){

    float celcius = 0.0f;
    float fahrenheit = 0.0f;
    char operator = '\0';
    int valid = 1;
    float converted = 0.0f;

    printf("Which unit would you like to convert to another? C/F: ");
    scanf(" %c", &operator);

    switch(operator){
        case 'C':
        printf("Enter the celcius temperature you want to convert to Fahrenheit: ");
        scanf("%f", &celcius);
        converted = CelsiystoFahrenheit(celcius);
        break;

        case 'F':
        printf("Enter the fahrenheit temperature you want to convert to celcius: ");
        scanf("%f", &fahrenheit);
        converted = FahrenheittoCelcius(fahrenheit);
        break;

        default:
        printf("You have chosen an invalid operator, choose any between C and F");
        valid = 0;
        break;
    }

if(valid == 1){
    printf("The converted temp is %f", converted);
}
else{
    printf("invalid");
}

    return 0;
}

float CelsiystoFahrenheit(float celcius){
    float fahrenheit = celcius * 9.0/5.0 + 32;
    return fahrenheit;
}
float FahrenheittoCelcius (float fahrenheit){
    float celcius = (fahrenheit - 32) * 5.0/9.0;
    return celcius;
}

*/

/////////////////////////////////// Rectangle Calculator function prototype at one place//////////////////////////////////////////////////

/*

#include <stdio.h>

float calculateArea(float length, float width){
float Area = length * width;
return Area;
}

float calculatePerimeter(float length, float width){
float Perimeter = 2 * (length + width);
return Perimeter;
}

int main(){

    float length = 0.f;
    float width = 0.0f;

printf("Enter the length: ");
scanf("%f", &length);

printf("Enter the width: ");
scanf("%f", &width);

float Area = calculateArea(length, width);
float Perimeter = calculatePerimeter(length, width);

printf("Area is %f", Area);
printf("Perimeter is %f", Perimeter);

    return 0;
}

*/