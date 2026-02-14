/*2. Write a program to generate multiplication table of a given number in text
format. Make sure that the file is readable and well formatted. */
#include <stdio.h>

int main()
{
    FILE *ptrf;
    ptrf = fopen("table.txt", "w");
    int table[10];
    for (int i = 0; i < 10; i++)
    {
        table[i] = (i + 1) * 5;
    }
    for (int i = 0; i < 10; i++)
    {
        fprintf(ptrf ,"5 X %d is %d \n", (i + 1), table[i]);
    }
    fclose(ptrf);

    return 0;
}