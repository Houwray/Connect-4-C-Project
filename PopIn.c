// Task 5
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