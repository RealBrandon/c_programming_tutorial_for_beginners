#include <stdio.h>

int main()
{
    char name[20];
    printf("Please enter your name: ");
    // scanf("%s", name);
    // This only registers the string before the first space.
    fgets(name, 20, stdin);
    printf("Your name is %sNew line.\n", name);
    // fgets registers the new line character at the end of the user input.
    // fgets is the recommended way to get a string from a user.

    /*
    int age;
    printf("Please enter your age: ");
    scanf("%d", &age);
    printf("You are %d years old.\n", age);

    double mark;
    printf("Please enter your mark: ");
    scanf("%lf", &mark);
    printf("Your mark is %f.\n", mark);

    char grade;
    printf("Please enter your grade: ");
    scanf("%c", &grade);
    printf("Your grade is %c.\n", grade);
    */

    return 0;
}
