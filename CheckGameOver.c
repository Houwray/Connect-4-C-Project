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