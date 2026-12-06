#include <stdio.h>

#define N 5

float total(float a, float b){

 a += b;

 return a;

}

float avg (float sum, float quotient){

    return sum/quotient;
}

float highest (float a, float b){

    if (a > b) return a;
    else return b;
}

float lowest (float a, float b){
    if (a < b) return a; 
    else return b;
}


int main(void){

    // multidimensional arrays
    float m [N][N] = {0};

    // totalScore, avgScore: totalScore and avgScore for each student
    // totalAvg, highScore and lowScore: the average score, high score and low score for each quiz
    float totalScore = 0.0, highScore = 0.0, lowScore = 101.0;
    float avgScore = 0.0, totalAvg = 0.0;
    
    // getting user input
    for (int i = 0; i < N; i++){
        printf("Enter grades for student %d: ", i+1);
        for (int j = 0; j < N; j++) {
            scanf("%f", &m[i][j]);
    }
}

    printf("\n");


    // printing the array, calculation totalScore and averageScore for each student
    for (int i = 0; i < N; i++) {
        if (i == 0)
            {
            printf("Quiz     |1   |2    |3    |4    |5\n");
            printf("-------------------------------------\n");
            }
        printf("Student %d| ", i+1);
        for (int j = 0; j < N; j++) {
            printf("%.1f | ", m[i][j]);
            totalScore = total( totalScore, m[i][j]);
            avgScore = avg(totalScore, N);
            if (j % 4 == 0 && j != 0)
            printf("--> total score: %.1f | average score: %.2f", totalScore, avgScore);
            
        }
        totalScore = 0.0;
        avgScore = 0.0;
        printf("\n");

    }

    printf("\n");

    // seperate table for avgScore, highest and lowest in each quiz (each column)

    // hihest score each test
    for (int i = 0; i < N; i++){
        printf("Highest score for test %d: ", i+1);
    for (int j = 0; j < N; j++){
    highScore = highest(highScore, m [j][i]);
    }
    printf("%.1f ", highScore);
    highScore = 0.0;
    printf("%c", '\n');
    }

    printf("\n");
    
    // lowest score each test
    for (int i = 0; i < N; i++){
        printf("Lowest score for test %d: ", i+1);
    for (int j = 0; j < N; j++){
    lowScore = lowest(lowScore, m [j][i]);
    }
    printf("%.1f ", lowScore);
    // after that lowScore is set too a value above the range, so the next comparison wont be affected.
    lowScore = 101.0;
    printf("%c", '\n');
    }

    printf("\n");

    // avg quiz score
    for (int i = 0; i < N; i++){
        printf("Avg score for test %d: ", i+1);
    for (int j = 0; j < N; j++){
        totalScore = total( totalScore, m[j][i]);
        avgScore = avg(totalScore, N);
        }
    printf("%.1f ", avgScore);
    totalScore = 0.0;
    avgScore = 0.0;
    printf("%c", '\n');
    }

    return 0;
}
