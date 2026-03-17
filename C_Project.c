#include <stdio.h>
#include <string.h>
#define MAX_SIZE 10

// Task 1
int FourPos(int values[], int length){
int count = 1; //intisialise count to 1
for (int i = 1; i < length; i++) {
    if (values[i] == values[i-1]){ 
        count ++; // add 1 to count if current value equals previous value
        if (count == 4){
        return i - 3;   // return the index of the first of the four positions
    }

    }
    else{
        count = 1; // reset count to 1 if current value does not equal previous value
    }

}
return -1; // return -1 if no four consecutive positions found
}

// Task 2
void PrintGrid(int board[MAX_SIZE][MAX_SIZE], int size){

for (int i = 0; i < size*2+1; i++) {
    printf("#"); // print top border
}
printf("\n"); 

for (int i = 0; i < size; i++) {
        printf("#");
    for( int j = 0; j < size; j++) {
        if(j == size-1) {
            printf("%d", board[i][j]); // print last cell without space
        }
        else{
        printf("%d ", board[i][j]);
     } // print each cell with a space
    }
        printf("#\n");  // print right border and move to next line
    }
for (int i = 0; i < size*2+1; i++) {
    printf("#"); // print bottom border
}
printf("\n");
}
    // for (int i = 0; i <= size; i++) {
    //     for (int j = 0; j <= size; j++) {
    //         if(i == 0 || i == size){
    //             board[i][j] = "##";
    //             printf("%s", board[i][j]);
    //         }
    //         if (j == 0 || j == size){
    //             board[i][j] = "#";
    //             printf("%s", board[i][j]);
    //         }
    //         else{
    //             printf("%d ", board[i][j]);
    //         }
            
    //     }
    //     printf("\n");
    // }

// Task 3
void InitialiseBoard(int board[MAX_SIZE][MAX_SIZE], int size, char *initialise){
if(initialise == NULL){
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++){
            board[i][j] = 0; // set all cells to 0 if initialise is NULL
        }
    }
    return;
}

int len = strlen(initialise);
for(int i = 0; i < size; i++){
    for(int j = 0; j < size; j++){
        int index = i*size + j;
        if(index < len){ // check if index is within bounds of initialise string
        char c = initialise[i*size + j]; // get character from initialise string
        if(c == 'X'){
            board[i][j] = 1;
        }
        else if(c == 'O'){
            board[i][j] = 2;
        }
        else{
            board[i][j] = 0;
        } // sets board cell based on character
    }
        else{
            board[i][j] = 0; // set remaining cells to 0 if initialise string is shorter than board size
    }
}
}
}

// Task 4
int FourInARow(int board[MAX_SIZE][MAX_SIZE], int size, int row, int col){
int t = board[row][col];
if(t == 0){
    return 0; // return 0 if the selected cell is empty
}

int count;
int r,c;
// Checking horizonaltally
for (int start = col - 3; start <= col; start++) {
        if ((start < 0 || start + 3 >= size) == 0){
        count = 0;
        for (int i = 0; i < 4; i++) {
            if (board[row][start + i] == t)
                count++;
        }
        if (count == 4){
            return t;
        }
    }
}

// Checking vertically
for (int start = row - 3; start <= row; start++) {
        if ((start < 0 || start + 3 >= size) == 0){
        count = 0;
        for (int i = 0; i < 4; i++) {
            if (board[start + i][col] == t)
                count++;
        }
        if (count == 4){
            return t;
        }
    }
}

// Checking diagonal (top-left to bottom-right)
for (int start = -3;start <= 0; start++) {
        r = row + start;
        c = col + start;
        if ((r < 0 || r + 3 >= size || c < 0 || c + 3 >= size) == 0){
        count = 0;
        for(int i = 0; i < 4; i++){
            if (board[r + i][c + i] == t)
                count++;
        }
        if (count == 4){
            return t;
        }
    }
}

// Checking diagonal (top-right to bottom-left)
for (int start = -3; start <= 0; start++) {
        r = row + start;
        c = col - start;
        if ((r < 0 || r + 3 >= size || c - 3 < 0 || c >= size) == 0){
        count = 0;
        for(int i = 0; i < 4; i++){
            if (board[r + i][c - i] == t)
                count++;
        }
        if (count == 4){
            return t;
        }
    }
}
return 0; // return 0 if no four in a row found
}   

// Task 5
// void PopIn(int board[MAX_SIZE][MAX_SIZE], int size, char side, int move, int player){
//         if(side == 'T'){ // Top side move
//         for (int i = size-1; i >= 0 ; i--) {
//               if(board[i][move] == 0){
//                 board[i][move] = player;
//                 break;
//             }
//         }
//     }

//          else if(side == 'B'){ // Bottom side move
//             for (int i = 0; i <size ; i++) {
//               if(board[i][move] == 0){
//                 board[i][move] = player;
//                 break;
//             }
//         }
//     }   
//     else if(side == 'L'){ // Left side move
//             for (int i  = size-1; i >= 0 ; i--) {
//               if(board[move][i] == 0){
//                 board[move][i] = player;
//                 break;
//             }
//         }
//     }

//     else if(side == 'R'){ // Right side move
//             for (int i = 0; i <size ; i++) {
//               if(board[move][i] == 0){
//                 board[move][i] = player;
//                 break;
//             }
//         }
//     }
// }

void PopIn(int board[MAX_SIZE][MAX_SIZE], int size, char side, int move, int player){
    if(side == 'T'){ // Top side move
        int row;
        if(board[0][move] != 0){ // check if top cell is already filled
                return;
            }
        for (row = 0; row < size-1; row++) {
            
            if(board[row+1][move] != 0){
                break;
            }
        }
        board[row][move] = player;
    }
    else if(side == 'B'){ // Bottom side move
        int row;
        if(board[size-1][move] != 0){ // check if bottom cell is already filled
                return;
            }
        for (row = size-1; row > 0; row--) {
            if(board[row-1][move] != 0){
                break;
            }
        }
        board[row][move] = player;
    }   

    else if(side == 'L'){ // Left side move
        int col;
        if(board[move][0] != 0){  // check if left cell is already filled
                return;
            }
        for (col = 0; col < size-1; col++) {
            
            if(board[move][col+1] != 0){
                break;
            }
        }
        board[move][col] = player;
    }
    else if(side == 'R'){ // Right side move
        int col;
        if(board[move][size-1] != 0){ // check if right cell is already filled
                return;
            }
        for (col = size-1; col > 0; col--) {
            if(board[move][col-1] != 0){
                break;
            }
        }
        board[move][col] = player;
    }
}

// Task 6
void PopOut(int board[MAX_SIZE][MAX_SIZE], int size, char side, int move, int player){
    if(side == 'T'){ // Top side move
        if(board[0][move] == player){
                for (int i = 0; i < size-1; i++) {
                    if (board[i+1][move] == 0){
                        board[i][move] = 0;
                        return;
                    }
                board[i][move] = board[i+1][move];
            }
        board[size-1][move] = 0;
        }
    }
    else if(side == 'B'){ // Bottom side move
        if(board[size-1][move] == player){
                for (int i = size-1; i > 0; i--) {
                    if( board[i-1][move] == 0){
                        board[i][move] = 0;
                        return;
                    }
                board[i][move] = board[i-1][move];
            }
        board[0][move] = 0;
        }
    }
    else if(side == 'L'){ // Left side move
        if(board[move][0] == player){
                for (int i = 0; i < size-1; i++) {
                    if( board[move][i+1] == 0){
                        board[move][i] = 0;
                        return;
                    }
                board[move][i] = board[move][i+1];
            }
        board[move][size-1] = 0;
        }
    }
    else if(side == 'R'){ // Right side move
        if(board[move][size-1] == player){
                for (int i = size-1; i > 0; i--) {
                    if( board[move][i-1] == 0){
                        board[move][i] = 0;
                        return;
                    }
                board[move][i] = board[move][i-1];
            }
        board[move][0] = 0;
        }
    }
}

// Task 7

void MakeMove(int board[MAX_SIZE][MAX_SIZE], int size, char side, int move, int player){
    // Input validation
    if(move < 0 || move >= size){
        return; // invalid move index
    }
    if(player != 1 && player != 2){
        return; // invalid player number
    }
    if(side != 'T' && side != 'B' && side != 'L' && side != 'R'){
        return; // invalid side character
    }
    // Make move for Top
    if(side == 'T'){
        if(board[0][move] == player){
            PopOut(board, size, side, move, player);
        }
        else if(board[0][move] == 0){
            PopIn(board, size, side, move, player);
        }
    }
    // Make move for Bottom
    else if(side == 'B'){
        if(board[size-1][move] == player){
            PopOut(board, size, side, move, player);
        }
        else if(board[size-1][move] == 0){
            PopIn(board, size, side, move, player);
        }
    }
    // Make move for Left
    else if(side == 'L'){
        if(board[move][0] == player){
            PopOut(board, size, side, move, player);
        }
        else if(board[move][0] == 0){
            PopIn(board, size, side, move, player);
        }
    }
    // Make move for Right
    else if(side == 'R'){
        if(board[move][size-1] == player){
            PopOut(board, size, side, move, player);
        }
        else if(board[move][size-1] == 0){
            PopIn(board, size, side, move, player);
        }
    }
}

// Task 8
int CheckGameOver(int board[MAX_SIZE][MAX_SIZE], int size){
    int p1_win = 0;
    int p2_win = 0;                     
    // Check for each player win
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++){
            int res = FourInARow(board, size, i, j);
                if(res == 1){
                    p1_win = 1;
                    }
                else if(res == 2){
                p2_win = 1;
                }
    }
}
    if(p1_win && p2_win){
        return 3; // both players win
    }
    else if(p1_win){
        return 1; // player 1 wins
    }
    else if(p2_win){
        return 2; // player 2 wins
    }
    else{
        return 0; // no winner
    }
}

// Task 9
void PrintBoard(int board[MAX_SIZE][MAX_SIZE], int size){
    // Print first line
    printf("-- ");
    for(int col = 0; col < size; col++){
        printf("T ");
    }
    printf("--\n");

    // 2nd line with number
    printf("-- ");
    for(int col = 0; col < size; col++){
        printf("%d ", col);
    }
    printf("--\n");

    // Print side borders
    for(int row = 0; row < size; row++){
        printf("L%d ", row);
        for(int col = 0; col < size; col++){
            if(board[row][col] == 0){
                printf(". ");
            }
            else if(board[row][col] == 1){
                printf("X ");
            }
            else if(board[row][col] == 2){
                printf("O ");
            }
        }
        printf("%dR\n", row);
    }
    // Print 2nd to last line
    printf("-- ");
    for(int col = 0; col < size; col++){
        printf("%d ", col);
    }
    printf("--\n");
    printf("-- ");
    // Print last line
    for(int col = 0; col < size; col++){
        printf("B ");
    }
    printf("--\n");
}

int main() {

    // Task 1
    // int values[10] = {1,1,1,1,2,2,4,2,3,3};
    // int size = 10;  
    // int result = FourPos(values, size);
    // printf("Result = %d\n", result);
    // int values2[1] = {1};
    // int size2 = 1;
    // int result2 = FourPos(values2, size2);
    // printf("Result2 = %d\n", result2);

    // Task 2
    // int board[MAX_SIZE][MAX_SIZE] = {0};
    // int size = 4;
    // PrintGrid(board, size);

    // Task 3
    // int board[MAX_SIZE][MAX_SIZE] = {0};
    // int size = 4;
    // char *values = {"X.OXXXXSJJSOIXXXXXXOOOOO"};
    // InitialiseBoard(board, size, values);
    // PrintGrid(board, size);

    // Task 4
    // int board[MAX_SIZE][MAX_SIZE] = {0};
    // int size = 5;
    // char *values = "XXXXXXXOXOXOXOOXXOXOXOOOO";
    // int row = 0;
    // int col = 1;
    // InitialiseBoard(board, size, values);
    // PrintGrid(board, size);
    // printf("Result = %d\n", FourInARow(board, size, row, col));
    // // XXXXX
    // // XXOXO
    // // XOXOO
    // // XXOXO
    // // XOOOO
    // // XXOOXXXOXOXOXOXOXOXXXOOOX
    // // XXXXXXXOXOXOXOOXXOXOXOOOO

    // Task 5
    // int board[MAX_SIZE][MAX_SIZE] = {0};
    // int size = 5;
    // char *values = "..X..";
    // int player = 1;
    // char side = 'L';
    // char side2 = 'R';
    // int player2 = 2;
    // int move = 0;
    // int move2 = 0;
    
    // InitialiseBoard(board, size, values);
    // PrintGrid(board, size);
    // PopIn(board, size, side, move, player);
    // printf("\nAfter player %d moves %c%d:\n", player, side, move);
    // PopIn(board, size, side2, move2, player2);
    // printf("\nAfter player %d moves %c%d:\n", player2, side2, move2);

    // PrintGrid(board, size);

    // Task 6
    // int board[MAX_SIZE][MAX_SIZE] = {0};
    // int size = 5;
    // char *values = "XOXOXX..OOOXXXO.OXOXXXOOO";
    // int player = 2;
    // char side = 'B';
    // int move = 2;
    // InitialiseBoard(board, size, values);
    // PrintGrid(board, size);
    // PopOut(board, size, side, move, player);
    // printf("\nAfter player %d moves %c%d:\n", player, side, move);
    // PrintGrid(board, size);
    // XXXXXXXOXOXOXOOXXOXOXOOOO
// XOXOXX..OOOXXXO.OXOXXXOOO

    // Task 7

    // int board[MAX_SIZE][MAX_SIZE] = {0};
    // int size = 5;
    // char *values = "XOXOXX..OOOXXXO.OXOXXXOOO";
    // int player = 1;
    // char side = 'T';
    // int move = 0;
    // InitialiseBoard(board, size, values);
    // PrintGrid(board, size);
    // MakeMove(board, size, side, move, player);
    // printf("\nAfter player %d moves %c%d:\n", player, side, move);
    // PrintGrid(board, size);

    // Task 8
    // int size = 5;
    // char *values = "OOOOO..OOOXXXO.OXOXXXXXX";  
    // int board[MAX_SIZE][MAX_SIZE] = {0};
    // InitialiseBoard(board, size, values);
    // PrintGrid(board, size);
    // printf("\nResult = %d\n", CheckGameOver(board, size));

    // Task 9   
    int board[MAX_SIZE][MAX_SIZE] = {0};
    int size = 5;
    char *values = "XX.OskaldsdXXOOSOXO";  
    InitialiseBoard(board, size, values);
    PrintBoard(board, size);
}