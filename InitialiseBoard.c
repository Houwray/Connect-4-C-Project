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