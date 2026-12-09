/*
Write a program to check if given input is digit or not.
 */

# include<stdio.h>

int main( void ) {
    char ch;

    printf("Enter: ");
    scanf("%c", &ch);

    if ( ch >= '0' && ch <= '9' ) {
        printf("%c is a digit.\n", ch);
    }
    else {
        printf("%c is a not digit.\n", ch);
    }

    return 0;
}
