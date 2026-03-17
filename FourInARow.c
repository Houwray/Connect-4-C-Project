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