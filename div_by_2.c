/* Write a program to check weather the given number is divisible by 2 or not */

# include<stdio.h>

int main() {
    int ip, ans;

    printf("Enter the number to check divisibility by 2: ");
    scanf("%d", &ip);

    ans = ip % 2 == 0;

    if (ans) {
        printf("%d is divisible by 2\n", ip);
    }
    else {
        printf("%d is not divisible by 2\n", ip);
    }
}
