/////////////////////////////////////////////////////////Number Statistics////////////////////////////////////////////////////////////

/*

Write a C program that:
1. Repeatedly asks the user to enter a number.
2. Stops when the user enters 0.
3. Counts how many numbers are positive.
4. Counts how many numbers are negative.
5. Displays the total count of positive and negative numbers separately.


#include <stdio.h>

int main(){

    int num1 = 0;
    int positive = 0;
    int negative = 0;

    printf("Enter a number: ");
    scanf("%d", &num1);

    while(num1 != 0){
        if(num1 > 0){
            positive++;
        }
        else{
            negative++;
        }
        printf("Enter another number: ");
        scanf("%d", &num1);
    }
    printf("You have entered %d positive numbers and \n", positive);
    printf("You have entered %d negative numbers\n", negative);


    return 0;
}

*/

//////////////////Sum of Even and Odd Numbers using while loop/////////////////////Loop printf fixed by AI//////////////////////////////

/*

Write a C program using *while* loop that:
1. Asks the user how many numbers they want to enter.
2. Accepts that many numbers.
3. Calculates the sum of all even numbers.
4. Calculates the sum of all odd numbers.
5. Displays both sums.



#include <stdio.h>

int main(){

    int Num = 0;
    int totalTobe = 0;
    int totalNum = 0;
    int totalEven = 0;
    int totalEvenValue = 0;
    int totalOddValue = 0;
    int totalOdd = 0;

    printf("How many numbers do you want to enter? ");
    scanf("%d", &totalTobe);

    while(totalNum < totalTobe){
        if(totalNum == 0){
            printf("Enter your first number: ");
        }
        else{
        printf("Enter your next number: ");
        }
        scanf("%d", &Num);
        totalNum++;
        if(Num % 2 == 0){
            totalEven++;
            totalEvenValue += Num;
        }
        else{
            totalOdd++;
            totalOddValue += Num;
        }
    }

    printf("You have entered total %d even numbers\n", totalEven);
    printf("sum of total even numbers is %d\n", totalEvenValue);
    printf("You have entered total %d odd numbers\n", totalOdd);
    printf("sum of total odd numbers is %d\n", totalOddValue);


    return 0;
}

*/

//////////////////////////Sum of Even and Odd Numbers using for loop////////////////////////////////////////////////////////////////////

/*

Write a C program using *for* loop that:
1. Asks the user how many numbers they want to enter.
2. Accepts that many numbers.
3. Calculates the sum of all even numbers.
4. Calculates the sum of all odd numbers.
5. Displays both sums.


#include <stdio.h>

int main(){

    int num = 0;
    int total = 0;
    int even = 0;
    int odd = 0;
    int totaleven = 0;
    int totalodd = 0;
    int NumToBe = 0;
    int totalNum = 0;

    printf("How many numbers would you like to enter? ");
    scanf("%d", &NumToBe);

    for(; totalNum < NumToBe; ){
        if(totalNum == 0){
            printf("Enter your first number: ");
        }
        else{
            printf("Enter your next number: ");
        }
        scanf("%d", &num);
        totalNum++;

        if(num % 2 == 0){
            even++;
            totaleven = totaleven + num;
        }
        else{
            odd++;
            totalodd = totalodd + num;
        }
    }
    printf("Total even numbers are %d\n", even);
    printf("Sum of all even numbers is %d\n", totaleven);
    printf("Total odd numbers are %d\n", odd);
    printf("Sum of all odd numbers is %d\n", totalodd);

    return 0;
}

*/

/////////////////////////////////////////Running Total Calculator///////////////Max code fixed by AI////////////////////////////////////

/*

Write a program that:
1. Repeatedly asks the user to enter a number.
2. Adds each entered number to a running total.
3. Stops when the user enters 0.
4. Displays the final total.
5. Displays how many non-zero numbers were entered.


#include <stdio.h>

int main(){

    int num2 = 0;
    int total = 0;
    int numbers = 0;

    printf("Enter a number: ");
    scanf("%d", &num2);
    
    for(; num2 != 0; ){
        total = total + num2;
        numbers++;
        printf("Enter another number you want to add (enter 0 to exit and execute total): ");
        scanf("%d", &num2);
    }

    printf("Total is %d\n", total);
    printf("Total numbers are %d", numbers);

    return 0;
}

*/

/////////////////////////////////////////////////////////Multiplication Table///////////////////////////////////////////////////////////
/*

Write a program that:
1. Asks the user to enter a number.
2. Prints its multiplication table from 1 to 10.
3. Uses a for loop.
4. Displays the output in this format:

*/

#include <stdio.h>

int main(){

    int number = 0;
    int num = 1;
    int result = 0;
    printf("Enter a number: ");
    scanf("%d", &number);

   
    for(num; num <= 10; num++){
        result = number * num;
        printf("%d x %d = %d\n", number, num, result);
    }


    return 0;
}

////////////////////////////////////////////////////////Number Guessing Game//////////////////////////////////////////////////////////

/*


Write a C program that:
1. Stores a secret number in a variable (choose any number between 1 and 100).
2. Asks the user to guess the number.
3. If the guess is too high, print "Too high!".
4. If the guess is too low, print "Too low!".
5. Keep asking until the user guesses correctly.
6. Once guessed correctly, print "Congratulations! You guessed it!".
7. Also display how many attempts the user took.


#include <stdio.h>

int main(){

    int number = 0;
    int attempt = 0;

    printf("Guess a secret number from 1 to 10: ");
    scanf("%d", &number);
    attempt++;

    while(number != 4){
        if(number > 4){
            printf("guess is too high, Guess again: ");
            scanf("%d", &number);
            attempt++;
        }

        else if(number < 4){
            printf("guess is too low, Guess again: ");
            scanf("%d", &number);
            attempt++;
        }
    }
     printf("you have guessed it correctly! It took you %d guess(es)", attempt);

    return 0;
}

*/
