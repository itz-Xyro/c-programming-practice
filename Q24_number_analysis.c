/*Write a C program that repeatedly asks the user to choose an operation until they decide to exit.

Your program must offer these operations:
1. Check whether a number is even or odd.
2. Check whether a number is positive, negative, or zero.
3. Calculate the factorial of a number.
4. Print the multiplication table of a number (1 to 10).
5. Check whether a number is prime.
6. Exit the program.
*/

#include <stdio.h>

int main(){

    int num = 0;
    int num2 = 0;
    int isPrime = 1;
    int nextnum = 0;
    int product = 0;
    char operator = 0;
    int running = 1;
    int factorialvalue = 1;
    
    while(running == 1){

        printf("Enter 1 to check whether the number is even or odd \nEnter 2 to check whether the number is positive, negative, or zero\n");
        printf("Enter 3 to calculate factorial of the number \nEnter 4 to print the mulplication table of the number from 1 to 10\n");
        printf("Enter 5 to check whether the number is prime \nEnter 6 to exit\n");

        scanf(" %c", &operator);
        
        if(operator != '1' && operator != '2' && operator != '3' && operator != '4' && operator != '5' && operator != '6'){
            printf("You have chosen an invalid operator");
        }
        else{
            if(operator != '6'){
        printf("Enter a number: ");
        scanf("%d", &num);
        }
        switch(operator){
        case '1': 
        if(num % 2 == 0){
            printf("It is an even number");
        }
        else{
            printf("It is a odd number");
        }
        break;

        case '2': 
        if(num == 0){
            printf("It is zero");
        }
        else if(num > 0){
            printf("It is positive number");
        }
        else{
            printf("It is negative number");
        }
        break;
        
        case '3':
        if(num == 0){
            factorialvalue = 1;
            printf("The factorial value is %d", factorialvalue);
        }
        else if(num < 0){
            printf("Invalid");
            factorialvalue = 0;
        }
        else{
            factorialvalue = num;
            for(nextnum = num-1; nextnum > 0; nextnum--){
                factorialvalue = factorialvalue * nextnum;
            }
            printf("The factorial value is %d", factorialvalue);
        }
        break;

        case '4':
        for(num2 = 1; num2 <= 10; num2++){
            product = num * num2;
            printf("%d ", product);
        }
        break;
        case '5':
        isPrime = 1;
        num2 = 2;
        if(num < 2 ){
            isPrime = 0;
        }
        else{
            while(num2 < num){
                if(num % num2 == 0){
                    isPrime = 0;
                    break;
                }
                num2++;
            }
        }
        if(isPrime == 1){
                printf("The number is a prime number\n");
            }
            else{
                printf("The number is not a prime number\n");
            }
        break;

        case '6':
        printf("Exiting program...");
        running = 0;
        break;

        default:
            printf("You have entered invalid option5");
        break;
    }
    }
    return 0;
}
}
    


