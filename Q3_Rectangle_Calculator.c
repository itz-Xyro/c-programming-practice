/*
Write a program that takes the length and width of a rectangle and calculates:
1. Area
2. Perimeter
*/

#include <stdio.h>

int main(){

    int length = 30;
    int width = 20;
  int area;
  int perimeter;

  area = length * width;
  perimeter = 2*(length + width);

printf("length is %d\n", length);
printf("width is %d\n", width);
printf("area is %d\n", area);
printf("perimeter is %d\n", perimeter);


    return 0;
}