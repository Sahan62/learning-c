#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

#define MAX_SIZE 20
#define ABC 26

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

        switch (c = toupper(word1[i])){

            case 'A':
                repetitions[0]++;
                break;

                
            case 'B':
                repetitions[1]++;
                break;

                
            case 'C':
                repetitions[2]++;
                break;

                
            case 'D':
                repetitions[3]++;
                break;

                
            case 'E':
                repetitions[4]++;
                break;

                
            case 'F':
                repetitions[5]++;
                break;

                
            case 'G':
                repetitions[6]++;
                break;

                
            case 'H':
                repetitions[7]++;
                break;

                
            case 'I':
                repetitions[8]++;
                break;

                
            case 'J':
                repetitions[9]++;
                break;

                
            case 'K':
                repetitions[10]++;
                break;

                
            case 'L':
                repetitions[11]++;
                break;

                
            case 'M':
                repetitions[12]++;
                break;

                
            case 'N':
                repetitions[13]++;
                break;

                
            case 'O':
                repetitions[14]++;
                break;

                
            case 'P':
                repetitions[15]++;
                break;

                
            case 'Q':
                repetitions[16]++;
                break;

                
            case 'R':
                repetitions[17]++;
                break;

                
            case 'S':
                repetitions[18]++;
                break;

                
            case 'T':
                repetitions[19]++;
                break;

                
            case 'U':
                repetitions[20]++;
                break;

                
            case 'V':
                repetitions[21]++;
                break;

                
            case 'W':
                repetitions[22]++;
                break;

                
            case 'X':
                repetitions[23]++;
                break;

                
            case 'Y':
                repetitions[24]++;
                break;

                
            case 'Z':
                repetitions[25]++;
                break;
        }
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

        switch (c = toupper(word2[i])){

            case 'A':
                repetitions[0]--;
                break;

                
            case 'B':
                repetitions[1]--;
                break;

                
            case 'C':
                repetitions[2]--;
                break;

                
            case 'D':
                repetitions[3]--;
                break;

                
            case 'E':
                repetitions[4]--;
                break;

                
            case 'F':
                repetitions[5]--;
                break;

                
            case 'G':
                repetitions[6]--;
                break;

                
            case 'H':
                repetitions[7]--;
                break;

                
            case 'I':
                repetitions[8]--;
                break;

                
            case 'J':
                repetitions[9]--;
                break;

                
            case 'K':
                repetitions[10]--;
                break;

                
            case 'L':
                repetitions[11]--;
                break;

                
            case 'M':
                repetitions[12]--;
                break;

                
            case 'N':
                repetitions[13]--;
                break;

                
            case 'O':
                repetitions[14]--;
                break;

                
            case 'P':
                repetitions[15]--;
                break;

                
            case 'Q':
                repetitions[16]--;
                break;

                
            case 'R':
                repetitions[17]--;
                break;

                
            case 'S':
                repetitions[18]--;
                break;

                
            case 'T':
                repetitions[19]--;
                break;

                
            case 'U':
                repetitions[20]--;
                break;

                
            case 'V':
                repetitions[21]--;
                break;

                
            case 'W':
                repetitions[22]--;
                break;

                
            case 'X':
                repetitions[23]--;
                break;

                
            case 'Y':
                repetitions[24]--;
                break;

                
            case 'Z':
                repetitions[25]--;
                break;
        }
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
