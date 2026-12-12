/*
Mini Mad Libs
Your task: Create a program that asks the user for:
- Their name
- Their age
- Their favourite colour
- Their favourite animal
- A place
Then print a funny story using all five inputs.
*/

#include <stdio.h>
#include <string.h>

int main(){

    char name[50] = "\0";
    int age = 0;
    char colour[50] = "\0";
    char animal[50] = "\0";
    char place[50] = "\0";

    printf("What is your name?\n");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) -1] = '\0';

    printf("What is your age?\n");
    scanf("%d", &age);
    getchar();

    printf("what is your favourite colour (sky lover)?\n");
    fgets(colour, sizeof(colour), stdin);
    colour[strlen(colour) -1] = '\0';
    
    printf("what is your favourite animal?\n");
    fgets(animal, sizeof(animal), stdin);
    animal[strlen(animal) -1] =  '\0';

    printf("what is your favourite place?\n");
    fgets(place, sizeof(place), stdin);
    place[strlen(place) -1] = '\0';

    printf("You are %s who is %d years old\n", name, age);
    printf("As a sky lover your favourite colour is %s\n", colour);
    printf("%s lives in forest\n", animal);
    printf("%s is the place you always want to go\n", place);


    return 0;
}