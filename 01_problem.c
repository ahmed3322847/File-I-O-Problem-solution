/*1. Write a program to read three integers from a file.*/
#include <stdio.h>

int main()
{

    FILE *ptr;
    ptr = fopen("ahmed.txt", "r");
    int num, num1, num2;
    fscanf(ptr, "%d %d %d", &num, &num1, &num2);
    printf("The Integer read from file is %d\n", num);
    printf("The Integer read from file is %d\n", num1);
    printf("The Integer read from file is %d\n", num2);
    return 0;
}