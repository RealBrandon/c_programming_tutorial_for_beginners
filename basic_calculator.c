#include <stdio.h>

int main()
{
    double operand1;
    double operand2;

    printf("Please enter the first number:");
    scanf("%lf", &operand1);
    printf("Please enter the second number:");
    scanf("%lf", &operand2);

    printf("The sum is %f\n", operand1 + operand2);

    return 0;
}