//write a program to calculate the area of circle

# include<stdio.h>

int main() {
    float pi = 3.14;
    int radius;

    printf("The radius of Circle is: ");
    scanf("%d", &radius);

    printf("Area of circle with radius %d unit is: %.2f\n", radius, pi*radius*radius);
}
