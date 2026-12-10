/*
Write a program that:
1. Asks the user to enter their marks (0–100).
2. Determines their grade using these rules:
Marks	Grade
90–100	A
80–89	B
70–79	C
60–69	D
Below 60	F
*/

#include <stdio.h>

int main(){

float marks;
char grade;

printf("how much did you score in the test?\n");
scanf("%f", &marks);

if(marks <0 || marks> 100){
    printf("invalid");
}
else if(marks >=90 && marks<=100){
    printf("You have secured grade A");
}
else if(marks >=80 && marks<90){
    printf("You have secured grade B");
}
else if(marks >=70 && marks<80){
    printf("You have secured grade C");
}
else if(marks >=60 && marks<70){
    printf("You have secured grade D");
}
else if(marks >=0 && marks<60){
    printf("You have secured grade F");
}

    return 0;
}