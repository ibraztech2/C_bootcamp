#include <stdio.h>
#include <stdbool.h>
#include  <string.h>




// were building temperature converter


int main() {
    char chosen_scale = 'p';
    char default_scale = 'p';
    double given_temp = 0.0;
    double finale_temp = 0.0;
    const int k_const = 273;

    char c_scale[15] = "";
    char d_scale[15] = "";


    printf("Welcome to State SPace\nChose the default scale ( Scale are chosen using the first letter if each scale) : ");
    scanf(" %c", &default_scale);

    printf("Input Chosen Scale :");
    scanf(" %c", &chosen_scale);

    printf("Input Given Temperature: ");
    scanf(" %lf", &given_temp);

    switch (default_scale) {
        case 'c':  // Celvin SCale Section
            switch (chosen_scale) {

                case 'k':  // c to k
                    finale_temp = k_const + given_temp;
                    strcpy(c_scale, "Kelvin");
                    strcpy(d_scale, "Celsius");
                    break;

                case 'f': // c to f
                    finale_temp = (given_temp * 9 / 5) + 32;
                    strcpy(c_scale, "Fahrenheit");
                    strcpy(d_scale, "Celsius");
                    break;

            default:
                    printf("Input  correct Preferred scale !!! \n");
            }
            break;

        case 'f':   // Fahrenheit Section

            switch (chosen_scale) {

                case 'k':  //  f to k
                    finale_temp = ((given_temp - 32) * 5 /9) + k_const;
                    strcpy(d_scale, "Fahrenheit");
                    strcpy(c_scale, "Kelvin");
                    break;

                case 'c': //  f to c
                    finale_temp = (given_temp - 32) * 5 /9;
                    strcpy(d_scale, "Fahrenheit");
                    strcpy(c_scale, "Celsius");
                    break;

                default:
                    printf("Input  correct Preferred scale !!! \n");
            }

            break;

        case 'k':    // kelvin Section
            switch (chosen_scale) {

                case 'f':  // k to f
                    finale_temp = ((given_temp - k_const) * 9 / 5) + 32;
                    strcpy(c_scale, "Fahrenheit");
                    strcpy(d_scale, "Kelvin");
                    break;

                case 'c': // k to c
                    finale_temp = given_temp - k_const;
                    strcpy(d_scale, "Kelvin");
                    strcpy(c_scale, "Celsius");
                    break;
            default:
                    printf("Input  correct Preferred scale !!! \n");
            }

            break;

        default:
            printf("Input the Correct value to choose a scale \n");
    }

    printf("The Value of %.2lf in  %s scale to %s scale is %.2lf\n", given_temp, d_scale, c_scale, finale_temp );
}

