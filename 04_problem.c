/*Take name and salary of two employees as input from the user and write them to
a text file in the following format:
i. Name1, 3300
ii. Name2, 7700 */
#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr = fopen("info.txt", "w");
    char name1[30] = "AHMED";
    char name2[30] = "ALI";
    int salary1 = 123489;
    int salary2 = 123456;
    // printf("Enter the name of employee 1:");
    // scanf("%s", name1);
    // printf("Enter the salary of employee one:");
    // scanf("%d", &salary1);
    // printf("Enter the name of employee 2:");
    // scanf("%s", name2);
    // printf("Enter the salary of employee 2:");
    // scanf("%d", &salary2);

    fprintf(ptr, "%s", name1);
    fprintf(ptr, "%c", ',');
    fprintf(ptr, "%d", salary1);
    fprintf(ptr, "%c", '\n');
    fprintf(ptr, "%s", name2);
    fprintf(ptr, "%c", ',');
    fprintf(ptr, "%d", salary2);
    fclose(ptr);
    return 0;
}