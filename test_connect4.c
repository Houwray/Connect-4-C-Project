#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

/* This is the maximum size allowed for the underlying 2D array */
#define MAX_SIZE 10

/*********************************************************************************/
/*********************************************************************************/
/*** Place your definitions of the functions from connect4.c here ***/
/*********************************************************************************/
/*********************************************************************************/


/*********************************************************************************/
/** Task One - FourPos **/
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
/** Task Two - PrintGrid **/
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
/** Task Three - InitialiseBoard **/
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
/** Task Four - FourInARow **/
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
/** Task Five - PopIn **/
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
/** Task Six - PopOut **/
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
/** Task Seven - MakeMove **/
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
/** Task Eight - CheckGameOver **/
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
/** Task Nine - PrintBoard **/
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
/*********************************************************************************/


/*********************************************************************************/
/*********************************************************************************/
/*** The following functions support an interactive game of Connect Four ***/
/*********************************************************************************/
/*********************************************************************************/

/*********************************************************************************/
/** GetMove ** /
/** This function is called when a human player is asked to enter their move.  The character
(representing the side of the board) and the digit (representing the row/column) are
returned via the pointers *side and *move.
/*********************************************************************************/
void GetMove(char *side, int *move, int player)
{
	char a = ' ';
	char b = ' ';
	printf("Player %d: enter move [side/position]: ", player);
	while (!(a == 'T' || a == 'L' || a == 'R' || a == 'B')) {
		scanf("%c", &a);
	}
	while (!(b >= '0' && b <= '9')) {
		scanf("%c", &b);
	}
	*side = a;
	*move = (int)(b - '0');
}

/*********************************************************************************/
/** GetMoveBot1 ** /
/** This function is called when the first bot (Bot 1) is asked to select a move.
The function is given the current configuration of the board, and its chosen move
is returned via the pointers *side and *move. 
/*********************************************************************************/
void GetMoveBot1(int board[MAX_SIZE][MAX_SIZE], int size, int player, char *side, int *move)
{
    char sides[] = {'T', 'B', 'L', 'R'};
    
    // Check for winning moves
    for (int s = 0; s < 4; s++) {
        for (int m = 0; m < size; m++) {
            // Check if move is valid first
            if (sides[s] == 'T' && board[0][m] != 0) continue;
            if (sides[s] == 'B' && board[size-1][m] != 0) continue;
            if (sides[s] == 'L' && board[m][0] != 0) continue;
            if (sides[s] == 'R' && board[m][size-1] != 0) continue;
            
            // Create a temporary board to test the move
            int temp_board[MAX_SIZE][MAX_SIZE];
            for (int i = 0; i < size; i++) {
                for (int j = 0; j < size; j++) {
                    temp_board[i][j] = board[i][j];
                }
            }
            
            // Try the move
            PopIn(temp_board, size, sides[s], m, player);
            
            // Check if this move wins
            if (CheckGameOver(temp_board, size) == player) {
                *side = sides[s];
                *move = m;
                return;
            }
        }
    }
    
    // If no winning move, use strategy of filling bottom row first
    *side = 'T';
    
    if(board[size-1][3] == 0){
        *move = 3;
    }
    else if(board[size-1][2] == 0){
        *move = 2;
    }
    else if(board[size-1][4] == 0){
        *move = 4;
    }
    else if(board[size-1][1] == 0){
        *move = 1;
    }
    else if(board[size-1][5] == 0){
        *move = 5;
    }
    else{
        *move = rand() % size;
    }
}
/*********************************************************************************/
/** GetMoveBot2 ** /
/** This function is called when the second bot (Bot 2) is asked to select a move.
The function is given the current configuration of the board, and its chosen move
is returned via the pointers *side and *move. 
/*********************************************************************************/
void GetMoveBot2(int board[MAX_SIZE][MAX_SIZE], int size, int player, char *side, int *move)
{
    int opponent = (player == 1) ? 2 : 1;
    char sides[] = {'T', 'B', 'L', 'R'};
    
    // First priority: Check if we can win
    for (int s = 0; s < 4; s++) {
        for (int m = 0; m < size; m++) {
            
            // Create a temporary board to test the move
            int temp_board[MAX_SIZE][MAX_SIZE];
            for (int i = 0; i < size; i++) {
                for (int j = 0; j < size; j++) {
                    temp_board[i][j] = board[i][j];
                }
            }
            
            // Try the move
            PopIn(temp_board, size, sides[s], m, player);
            
            // Check if this move wins
            if (CheckGameOver(temp_board, size) == player) {
                *side = sides[s];
                *move = m;
                return;
            }
        }
    }
    
    // Second priority: Block opponent's winning move
    for (int s = 0; s < 4; s++) {
        for (int m = 0; m < size; m++) {
            
            // Create a temporary board to test opponent's move
            int temp_board[MAX_SIZE][MAX_SIZE];
            for (int i = 0; i < size; i++) {
                for (int j = 0; j < size; j++) {
                    temp_board[i][j] = board[i][j];
                }
            }
            
            // Try opponent's move
            PopIn(temp_board, size, sides[s], m, opponent);
            
            // Check if opponent would win with this move
            if (CheckGameOver(temp_board, size) == opponent) {
                *side = sides[s];
                *move = m;
                return;
            }
        }
    }

	int rand_side;
	int rand_move;

	player = board[0][0]; // statement to prevent compiler warning

	rand_side = rand() % 4;
	rand_move = rand() % size;

	if (rand_side == 0) {
		*side = 'T';
	} else if (rand_side == 1) {
		*side = 'B';
	} else if (rand_side == 2) {
		*side = 'L';
	} else {
		*side = 'R';
	}

	*move = rand_move;
}



/*********************************************************************************/
/** PlayOneGame ** /
/** This function plays one game of Connect Four.  The starting player (either 1 
or 2) is provided as input.  This function returns the player who won the game.
/*********************************************************************************/
int PlayOneGame(int startingPlayer, int size, int gameType)
{
	int board[MAX_SIZE][MAX_SIZE];
	int player, gameOver, move;
	char side;

	player = startingPlayer;
	gameOver = 0;

	// Initialise the board, and if a human is playing then display the board.
	InitialiseBoard(board, size, NULL);
	if (gameType != 3) {
		PrintBoard(board, size);
	}

	// Play one move at a time, displaying the board if necessary, until the game is over
	while (!gameOver) {
		if (gameType == 1) {
			GetMove(&side, &move, player);
		} else if (gameType == 2) {
			if (player == 1) {
				GetMove(&side, &move, player);
			} else {
				GetMoveBot1(board, size, player, &side, &move);
				printf("Bot has decided to move: %c %d\n", side, move);
			}
		} else {
			if (player == 1) {
				GetMoveBot1(board, size, player, &side, &move);
			} else {
				GetMoveBot2(board, size, player, &side, &move);
			}
		}

		MakeMove(board, size, side, move, player);
		gameOver = CheckGameOver(board, size);

		if (gameType != 3) {
			PrintBoard(board, size);
		}
		if (!gameOver) {
			player = 3 - player;
		}
	}
	return gameOver;
}

/*********************************************************************************/
/** PlayOneGame ** /
/** This function plays Connect Four.  The user can choose the size of the board, who the
players will be (human or bot) and how many games will be played (if the bots are competing).
/*********************************************************************************/
void PlayConnectFour(void)
{
	int size, gameType, numberOfGames, result;
	int i, wins1, wins2, draws, player;

	// Initialise the seed for the random number generator
	srand((unsigned int)time(NULL));

	// Prompt the user for the board size
	printf("\n\n==================");
	printf("\nEnter board size: ");
	scanf("%d", &size);

	// Get play options:
	printf("Options:\n");
	printf(" [1] = Human vs. Human\n");
	printf(" [2] = Human vs. Bot1\n");
	printf(" [3] = Bot1 vs. Bot2\n");
	printf("Choose game type: ");
	scanf("%d", &gameType);
	numberOfGames = 1;
	result = 0;

	// If two bots are playing a tournament, let the user choose how many games
	if (gameType == 3) {
		printf("Number of games: ");
		scanf("%d", &numberOfGames);
	}

	wins1 = 0;
	wins2 = 0;
	draws = 0;

	// Player 1 will always start the first game
	// If a tournament is being played (between two bots), the starting player alternates
	player = 1;

	for (i = 0; i < numberOfGames; i++) {
		result = PlayOneGame(player, size, gameType);
		if (result == 1) {
			wins1++;
		} else if (result == 2) {
			wins2++;
		} else {
			draws++;
		}
		// Switch the starting player for the next game
		player = 3 - player;
	}

	// If a single game was played, show the result:
	if (gameType != 3) {
		if (result == 3) {			
			printf("\nGame over! The game was a draw!\n\n");
		} else {
			printf("\nGame over! Congratulations! Winner is Player %d\n\n", result);
		}
	} else {
		printf("\nTournament over! Games played = %d\nPlayer 1 wins = %d / Player 2 wins = %d / Draws = %d\n\n", numberOfGames, wins1, wins2, draws);
	}
}



/*********************************************************************************/
int main(void)
{
	printf("ENGGEN131 Project - Semester Two - 2025\n");
	printf("                                 _      __                 \n");
	printf("                                | |    / _|                \n");
	printf("  ___ ___  _ __  _ __   ___  ___| |_  | |_ ___  _   _ _ __ \n");
	printf(" / __/ _ \\| '_ \\| '_ \\ / _ \\/ __| __| |  _/ _ \\| | | | '__|\n");
	printf("| (_| (_) | | | | | | |  __/ (__| |_  | || (_) | |_| | |   \n");
	printf(" \\___\\___/|_| |_|_| |_|\\___|\\___|\\__| |_| \\___/ \\__,_|_|   \n\n");

	PlayConnectFour();

	return 0;
}
