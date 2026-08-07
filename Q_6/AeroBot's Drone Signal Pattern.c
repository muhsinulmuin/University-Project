
// AeroBot's Drone Signal Pattern  Q6_Task3
//Md. Muhsinul Islam
//Section B

#include <stdio.h>

int main(){

    int M = 8;  // from student id 262-16-082
    int R;   // number of rows (R), the number of rows R depens on my student id
    int i, j;


    R = (M % 4) + 4;  // Dynamic ID logic: R = (M mod 4) + 4

    printf("AeroBot Drone Signal Pattern (R = %d)\n\n", R);




    //use nested loops

    //outer loop controls the row
    for (i = 1; i <= R; i++){
        // Inner loop
        for (j = 1; j <= i; j++){
            printf("%d", j); //prints numbers 1 to i on each row

        }

        printf("\n");


    }
    return 0;

}
