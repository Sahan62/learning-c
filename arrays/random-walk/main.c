#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10
#define D 26

int main(void){

char m [N][N] = {0};
char alphabet [D] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y' , 'Z'};
//int directions [D] = {0};



int n = sizeof(alphabet);
srand(time(NULL));

//printf("Size of alphabet array: %d", n);


for (int i = 0; i < N; i++)
    for (int j = 0; j < N; j++){
        m [i][j] = '.';
}

for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++){
        printf("%c ", m[i][j]);
        if (j % N-1 == 0 && j != 0) printf("%c", '\n');
    }
  }


int row = 0, column = 0, s = 0;
bool blocked = false, canMoveDown = true, canMoveUp = false, canMoveRight = true, canMoveLeft = false;
m [row][column] = alphabet [0];

while (blocked == false) {

  int direction = rand() % 4;

  canMoveDown = (row < N-1 && m[row + 1][column] == '.');
  canMoveUp    = (row > 0 && m[row-1][column] == '.');
  canMoveRight = (column < N-1 && m[row][column+1] == '.' );
  canMoveLeft  = (column > 0 && m[row][column-1] == '.' );

  if ((!canMoveDown && !canMoveUp && !canMoveRight && !canMoveLeft) || s == 25)  {
    blocked = true;
    break;
  }


  if (direction==0){
    // Moving down 
    if (canMoveDown){

      m [row+1][column] = alphabet [s+1];
      s++;
      row++;
  
    }
  }

  else if (direction==1){
    // Moving up
    if (canMoveUp){

      m [row-1][column] = alphabet [s+1];
      s++;
      row--;
    }

  }

  else if (direction==2){
    // Moving right
    if (canMoveRight){


      m [row][column+1] = alphabet [s+1];
      s++;
      column++;
    }
  }

  else if (direction==3){
    // Moving left
    if (canMoveLeft){

      m [row][column-1] = alphabet [s+1];
      s++;
      column--;
    }

  }

}

for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++){
        printf("%c ", m[i][j]);
        if (j % N-1 == 0 && j != 0) printf("%c", '\n');
    }
  }

    return 0;
}
