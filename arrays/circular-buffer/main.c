#include <stdio.h>

#define SIZE 5

int main(void){

    int buffer[SIZE] = {0};
    int i;
    int temp = 0, printed = 0, count = 0;

        printf("Enter your values, (enter -1 to end the program)\n");
        printf("Measurements: ");

        for (i = 0; ; i = (i + 1) % SIZE){
            // checking for valid user input before storing it 
            if(scanf("%d", &temp) == 1){
                if (temp == -1){
                    break;
                }
                else buffer[i] = temp;
                if (count < SIZE) count++;

            }

            else {
                printf("Invalid value, only integers!");
                break;
            }
        }

        printf("Chronological Order (oldest to newest): ");

        // number of inputs is smaller than buffer size
        if (count < SIZE) i = 0;
            // getting the starting index (oldest input value)
            for (; printed < count; i = (i + 1) % SIZE){

                printf("%d ", buffer[i]);
                printed++;
                }
    }
