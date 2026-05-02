#include <stdio.h>
#include <stdbool.h>

int main(void) {

    // First program
    /*
     This
     is
     multi line
     comment
     right
     sure ?
     */

    // In C there are no string and usually represented by array of C,
    // int and float used 4 byte while double used 8 bytes, char and bool use 1 byte, string varies depending on the size
    // Variable Declaration
    bool isMAle = true;
    double gpa = 2.234578654322345434;
    const int age = 25;
    const int year = 2026;
    const int quantity = 2;
    char grade = 'A';
    char name[] = "ibrahim";
    printf("Hello, World!\n");

    // Variable Usage
    printf("My name is %s and I am %d years ols \n", name, age);
    printf("We are currently in %d \n", year);
    printf("I am buying %d X quantity of Goods \n", quantity);
    printf("My GPA is currently is %+7.2f and that means %c \n", gpa, grade);

    return 0;
}
