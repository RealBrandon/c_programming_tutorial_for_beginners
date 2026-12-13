#include <stdio.h>

#define FAV_NUM2 6969
/*
 * Another way to define a constant is using the preprocessing directive #define.
 * Essentially this defines a macro, or in another word, a text replacement,
 * which under the hood works differently from a constant variable (it doesn't use memory).
 * This is neither scoped, nor typed, nor recommended to place in a function body.
 */

int main()
{
    const int FAV_NUM = 69;
    printf("My favourite number is %d.\n", FAV_NUM);
    // FAV_NUM = 100;
    // printf("My new favourite number is %d.\n", FAV_NUM);
    /*
     * If the two lines above are included, the code won't compile,
     * since constant variables can't be changed.
     */

    printf("My second favourite number is %d.\n", FAV_NUM2);

    printf("A string like this is a constant.\n");
    printf("%d\n", 90);  // 90 is also considered a constant.

    return 0;
}
