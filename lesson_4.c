#include  <stdio.h>
#include  <stdbool.h>
#include <math.h>


int main() {
    int age = 0;
    bool isadult = 0;

    printf("Input your current age :");
    scanf("%d", &age);

    if (age <= 18) {
        printf("So you are an adult");
    }

    else if (age > 18) {
        printf("You are under age man");

    }

    else {
        printf("I dont Know what to say");
    }
}

// Logical Operatore in  C
/*
 * && ---> and Operators
 *  || ----> or operator
 *  ! -----> Not Operator
 */