#include <stdio.h>
#include  <stdbool.h>

// function prototype is the declaring of a funtion with it usage type, return type with actual  implementation of __int128_t



bool age_check(int age);  //function prototype

int main() {
    int age = 0;

    while (age < 20) {
        age_check(age);
        age ++;
    }

}




bool age_check(const int age) {
    if (age > 18) {
        printf("You can work at State Space\n");
        return  true;

    }
    printf("You Must be old enough to work here . %d \n", age);
    return  false;
}
 /*
  * types of while in C are
  * 1. Do while which execute least ones. it checks the condition at the beginning unlike while which at the end
  */
// For loop
/* for (intilaization;, condition;, update)
 *
 *
 * to use sleep function
 * on windows , include this header file  ---> <windows.h> followed by Sleep(time in micro seconds)
 * , for linux or mac use ---> <unistd.h>  followed by sleep(seconds)
 */