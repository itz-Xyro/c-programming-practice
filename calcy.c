/*
Create a calculator that:
1. Asks the user for two numbers.
2. Asks the user to enter an operator: +, -, *, or /.
3. Uses switch to perform the correct calculation.
4. Prints the result.
5. Prints "Invalid operator" if the user enters something else.
*/#include <stdio.h>

int main(){

    float number_1;
    float number_2;
    char operator;


    printf("type the first number\n");
    scanf("%f", &number_1);

    printf("type the second number\n");
    scanf("%f", &number_2);

    printf("which operator do u want to use among + - * /\n");
    scanf(" %c", &operator);

    float sum;
    float difference;
    float multiplication;
    float division;

    switch(operator){
        case '+':
        sum = number_1 + number_2;
        printf("sum value will be %.2f", sum);
        break;

        case '-':
        difference = number_1 - number_2;
        printf("difference value will be %.2f", difference);
        break;

        case '*':
        multiplication = number_1 * number_2;
        printf("multiplication value will be %.2f", multiplication);
        break;

        case '/':
        if(number_2 ==0){
        printf("can not divide by zero");
        }
        else{
        division = (float)number_1 / number_2;
        printf("division value will be %.2f", division);
        }
        break;

        default:
        printf("invalid");
    }

    return 0;
}