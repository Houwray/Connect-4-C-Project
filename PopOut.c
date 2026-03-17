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
