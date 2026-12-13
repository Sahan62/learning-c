#include <stdio.h>

#define N 8
#define WINDOW_SIZE 4
#define FILTERED_SIZE (N - WINDOW_SIZE + 1)

int main(void){

    float measurements[N] = {12, 15, 9, 18, 12, 15, 21, 18};
    float filtered[FILTERED_SIZE] = {0};
    float sum = 0;


    for (int i = 0; i < WINDOW_SIZE; i++){

        sum += measurements[i];
    }

    filtered [0] = sum/WINDOW_SIZE;

    for (int i = 1; i < FILTERED_SIZE; i++){
     
            sum = sum - measurements[i - 1] + measurements[i + WINDOW_SIZE - 1];
            filtered[i] = sum / WINDOW_SIZE;
        }

printf("Original: ");

for (int i = 0; i < N; i++){
    printf("%.2f ", measurements[i]);
}

printf("\n");

printf("Filtered: ");

for (int i = 0; i < FILTERED_SIZE; i++){
    printf("%.2f ", filtered[i]);
}


return 0;
}
