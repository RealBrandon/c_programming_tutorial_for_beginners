#include <stdio.h>

int main()
{
    int age = 23;
    double mark = 40.0;
    char grade = 'F';
    char comment[] = "We don't give a shit to your MCE.";

    printf("This student called %s is %d years old.\n", "Brandon", age);
    printf("His mark is %f.\n", mark);
    printf("His grade is %c.\n", grade);
    printf("%s\n", comment);

    return 0;
}
