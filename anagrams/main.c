#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

#define MAX_SIZE 20
#define ABC 26
#define ASCII 65

// using this function to check if all values are zero
bool allZeros(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (arr[i] != 0) {
            return false;
        }
    }
    return true;
}

int main(){

    int c;
    int i = 0;

    // array where word1 is stored
    char word1 [MAX_SIZE] = {0};
    // array where word2 is stored
    char word2 [MAX_SIZE] = {0};
    // array where the number of each letter is stored
    int repetitions[ABC] = {0};

    printf("Enter the first word: ");


    while((c = getchar()) != '\n' && i < MAX_SIZE)
        word1[i++] = c;


    for (int i = 0; i < MAX_SIZE; i++){

        // In C, every character is stored as a number using the ASCII encoding, where char values map to integers from 0 to 127. uppercase goes from 65 to-90

        c = toupper(word1[i]);

        // subtracting the ASCII encoding
        repetitions[c-ASCII]++;
    }
  
    for (int i=0; i < ABC; i++){
        printf("%d ", repetitions[i]);
    }

    printf("%c", '\n');
    
    

    printf("Enter the second word: ");

    // Setting the i to zero so second array starts at index zero and not the index-value equal to the length of first word
    i = 0;

    while((c = getchar()) != '\n' && i < MAX_SIZE)
        word2[i++] = c;




    for (int i = 0; i < MAX_SIZE; i++){

        // In C, every character is stored as a number using the ASCII encoding, where char values map to integers from 0 to 127. uppercase goes from 65 to-90

        c = toupper(word2[i]);

        // subtracting the ASCII encoding, value has the be larger than 0 --> negative values dont make sense here
        if (repetitions[c-ASCII] > 0)
        repetitions[c-ASCII]--;
    }

      for (int i=0; i < ABC; i++){
        printf("%d ", repetitions[i]);
    }

    printf("%c", '\n');
    

    // checking if all values are zero
    if (allZeros(repetitions, ABC)) {
        printf("The words are anagrams\n");
    } 
    else {
    printf("The words are not anagrams\n");
    }

}
