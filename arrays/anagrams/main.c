#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

#define ABC 26

// using this function to check if all values are zero
bool allZeros(int buffer[], int size) {
    for (int i = 0; i < size; i++) {
        if (buffer[i] != 0) {
            return false;
        }
    }
    return true;
}

int main(void){

    int c;
    // array where the number of each letter is stored
    int repetitions[ABC] = {0};

    printf("Enter the first word: ");

    while ((c = getchar()) != '\n' && c != EOF) {

        // Convert c to uppercase
        c = toupper(c);

        // Check if c is a letter
            if (isalpha(c)) {
        // subtracting the ASCII encoding A = 65
            repetitions[c-'A']++;
        }
    }

    for (int i=0; i < ABC; i++){
        printf("%d ", repetitions[i]);
    }

    printf("%c", '\n');
    printf("Enter the second word: ");

    while ((c = getchar()) != '\n' && c != EOF) {

        // Convert c to uppercase
        c = toupper(c);

        // Check if c is a letter
            if (isalpha(c)) {
        // subtracting the ASCII encoding A = 65
            repetitions[c-'A']--;
        }
    }
    

      for (int i=0; i < ABC; i++){
        printf("%d ", repetitions[i]);
    }

    printf("\n");
    

    // checking if all values are zero
    if (allZeros(repetitions, ABC)) {
        printf("The words are anagrams\n");
    } 
    else {
    printf("The words are not anagrams\n");
    }


    return 0;

}
