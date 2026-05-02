#include <stdio.h>
#include <math.h>


int main() {
    double x = 0;
    double y = 0;


    printf("Input A  number to get the root :");
    scanf("%lf", &x);
    y = sqrt(x);

    printf(" The Square root  of %.2lf is %.2lf \n", x, y);

    return 0;
}