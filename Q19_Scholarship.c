/* 
Create a program that asks the user for:
1. Student's full name.
2. Student's age.
3. Marks in three subjects.
4. Whether the student has participated in extracurricular activities (Y or N).
Your program must calculate
- Total marks.
- Average marks.
- Overall percentage (assume each subject is out of 100).
Display the following
1. Student's name and age.
2. Total marks.
3. Average marks.
4. Grade.
5. Scholarship eligibility.
Grading rules
Average marks	Grade
90–100	          A
80–89.99	      B
70–79.99       	  C
60–69.99	      D
Below 60	      F
Scholarship rules
A student qualifies for a scholarship if:
- Average marks are at least 85.
- Age is at most 20.
- They have participated in extracurricular activities.
Additional requirements
- If any subject mark is below 0 or above 100, display an invalid marks message.
- If age is below 1, display an invalid age message.
- Use switch somewhere in your program to display a message based on the final grade.
- Use if/else for scholarship eligibility.
- Make sure invalid marks don't proceed to grade calculations.
*/

#include <stdio.h>
#include <string.h>

int main (){

    char name[50] = "";
    float age = 0.0f;
    float marks_in_subject1 = 0.0f;
    float marks_in_subject2 = 0.0f;
    float marks_in_subject3 = 0.0f;
    float total = 0.0f;
    float avg = 0.0f;
    char grade = '\0';
    float overall_percentage = 0.0f;
    char activity = '\0';

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    printf("Enter your age: ");
    scanf("%f", &age);
    if(age <1){
        printf("Inavlid age\n");
    }
    else{
        printf("Enter the marks you obtained in subject 1 (out of 100): ");
        scanf("%f", &marks_in_subject1);
    if(marks_in_subject1 > 100 || marks_in_subject1 < 0){
        printf("You have put invalid marks");
    }
    else{
        printf("Enter the marks you obtained in subject 2 (out of 100): ");
        scanf("%f", &marks_in_subject2);
    if(marks_in_subject2 > 100 || marks_in_subject2 < 0){
        printf("You have put invalid marks");
    }
    else{
        printf("Enter the marks you obtained in subject 3 (out of 100): ");
        scanf("%f", &marks_in_subject3);
    if(marks_in_subject3 > 100 || marks_in_subject3 < 0){
        printf("You have put invalid marks");
    }
    else{
        printf("Did you participate in any extracurricular activity?(Y/N) ");
    scanf(" %c", &activity);



    total = marks_in_subject1 + marks_in_subject2 + marks_in_subject3;
    avg = total / 3;
    overall_percentage = (total / 300) * 100;

    printf("Your name is %s\n", name);
    printf("You are %.0f years old\n", age);
    printf("Total marks you obtained in the three subjects is %.2f\n", total);
    printf("Your overall percenatge is %.2f\n", overall_percentage);

    if(avg >= 90 && avg <= 100){
        printf("You have achieved A grade\n");
    }
    else if(avg >= 80){
        printf("You have achieved B grade\n");   
    }
    else if(avg >= 70){
        printf("You have achieved C grade\n");   
    }
    else if(avg >= 60){
        printf("You have achieved D grade\n");   
    }
    else{
        printf("You have achieved F grade\n");   
    }

    if(avg >= 85 && age <= 20 && activity == 'Y'){
        printf("You are eligible for scholarship");
    }
    else{
        printf("You ae not eligible for scholarship");
    }
    }
    }
}
    }
    return 0;
}