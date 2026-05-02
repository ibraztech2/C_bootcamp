#include <stdio.h>


// forrmat specifier are usually started with % and are followed
// by a letter dictating what type of data wll be there
//  may also contain how data is displayed by giving optional modifier such as flag, witdth and precision





int main() {
    int quantity = 0;
    char name[30] = "";
    double total = 0;
    const double pizza_price = 2.589;



    printf("Welcome State Space Store\n");

    printf("What is your name (Full name :\n");
    fgets(name, sizeof(name), stdin);

    printf("How many Pizza do you want to buy ?\n");
    scanf("%d", &quantity);

    total = quantity * pizza_price;

    printf("Mr %s, You are buying %d pizza, which cost %.2f naira\n", name, quantity, total);

}