#include <stdio.h>

int main() {
    char first_name[20];
    char last_name[20];
    char adjective[20];
    char singular_noun[20];

    printf("Please enter a person's full name (both first and last names): ");
    scanf("%s%s", first_name, last_name);
    printf("Please enter an adjective: ");
    scanf("%s", adjective);
    printf("Please enter a singualr noun: ");
    scanf("%s", singular_noun);

    printf("%s %s is a(n) %s %s.\n", first_name, last_name, adjective, singular_noun);

    return 0;
}