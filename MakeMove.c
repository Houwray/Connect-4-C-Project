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