/*5. Write a program to modify a file containing an integer to double its value. */
#include <stdio.h>

int main() {
    FILE*ptr , *ptr2;
    ptr= fopen("practice.txt", "r");
    int num;
    fscanf(ptr ,"%d", &num);
    printf("The value read from file is %d \n",num);
    ptr2 = fopen("practice.txt","w");
    int num1 = num*2;
    fprintf(ptr2,"%d", num1);
    fclose(ptr);
    fclose(ptr2);
    printf("congratulation! The file is updated");

    return 0;
}