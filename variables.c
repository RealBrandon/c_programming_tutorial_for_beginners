#include <stdio.h>

int main()
{
    char name[] = "Brandon";
    int age = 23;

    printf("There is a chemistry student called %s.\n", name);
    printf("He is %d years old.\n", age);

    age = 24;
    printf("1 year later, %s will be %d years old.\n", name, age);

    return 0;
}
