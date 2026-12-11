#include <stdio.h>

#define N 8
#define WINDOW_SIZE 4
#define FILTERED_SIZE (N - WINDOW_SIZE + 1)

int main(void){

float measurements[N] = {12, 15, 9, 18, 12, 15, 21, 18};
float filtered[FILTERED_SIZE] = {0};


for (int i = 0; i < FILTERED_SIZE; i++){
    float sum = 0;
    for (int j = i; j < i + WINDOW_SIZE; j++){
        sum += measurements[j];
    }
        // printf("The sum is: %f\n", sum);
        float avg = sum/WINDOW_SIZE;
        // printf("The avg is: %f\n", avg);
        filtered[i] = avg;
        sum = 0;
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
