#include <stdio.h>
#include <math.h>

int main()
{
    printf("%d\n", 1.5 + 4.2);  // Unpredictable output.
    /*
     * The compiler assumes you're passing an int,
     * but you’re giving it a double,
     * which messes up how printf interprets the bits.
     */

    printf("%d\n", 3 - 2);  // 1
    printf("%f\n", 3.0 - 2);  // 1.00000

    printf("%d\n", 9 / 3);  // 3
    printf("%d\n", 9 / 2);  // 4, NOT 4.5
    printf("%f\n", 9.0 / 3);  // 3.00000

    printf("%d\n", 9 * 3);  // 27
    printf("%f\n", 9.0 * 3);  // 27.00000
    /*
     * In +, -, * and / operations,
     * if at least one of the operands is double,
     * then the output is double.
     *
     * If both operands are int, then the output is int,
     * even if mathematically, it should be double.
     */

    printf("%f\n", floor(4.5));  // 4.00000
    printf("%f\n", floor(-4.5));  // -5.0000000
    printf("%f\n", ceil(4.5));  // 5.00000
    printf("%f\n", ceil(-4.5));  // -4.00000

    printf("%f\n", pow(3, 4));  // 81.00000
    printf("%f\n", sqrt(16));  // 4.000000

    return 0;
}
