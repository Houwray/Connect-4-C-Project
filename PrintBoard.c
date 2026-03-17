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